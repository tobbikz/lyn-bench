#!/usr/bin/env python3
"""Build the C and Rust programs, compare answers with Lyn when it is there, and time 11 runs."""
import os, pathlib, subprocess, time

ROOT = pathlib.Path(__file__).resolve().parent
NAMES = "floats fib nested ack random build records primes sevenths choices tak grid biggest fused lists pairs dots floatlist looks pushes pieces mandel sum words gcd letters onward collatz pi tree made queens digits wander particle".split()
FLOATS = {"floats", "fused", "floatlist", "pi", "wander", "particle"}
RUNS = 11

def build():
    (ROOT / "bin").mkdir(exist_ok=True)
    for n in NAMES:
        subprocess.check_call(["gcc", "-O3", "-o", str(ROOT / "bin" / f"{n}.c"), str(ROOT / "c" / f"{n}.c"), "-lm"])
        native = ["gcc", "-O3", "-march=native"]
        if n == "particle":
            native.append("-ffp-contract=off")
        subprocess.check_call(native + ["-o", str(ROOT / "bin" / f"{n}.cn"), str(ROOT / "c" / f"{n}.c"), "-lm"])
        subprocess.check_call(["rustc", "-C", "opt-level=3", "-o", str(ROOT / "bin" / f"{n}.r"), str(ROOT / "rust" / f"{n}.rs")])
        subprocess.check_call(["rustc", "-C", "opt-level=3", "-C", "target-cpu=native", "-o", str(ROOT / "bin" / f"{n}.rn"), str(ROOT / "rust" / f"{n}.rs")])

def answer_ok(got, want, name):
    if got == want:
        return True
    if name not in FLOATS:
        return False
    a, b = got.split(), want.split()
    if len(a) != len(b):
        return False
    for x, y in zip(a, b):
        if x == y:
            continue
        try:
            if float(x) != float(y):
                return False
        except ValueError:
            return False
    return True

def check_answers():
    lyn = os.environ.get("LYN")
    root = os.environ.get("LYN_ROOT")
    if not lyn or not root:
        print("LYN and LYN_ROOT are not set: answers were not compared with Lyn")
        return
    env = os.environ.copy()
    for n in NAMES:
        want = subprocess.check_output([lyn, str(pathlib.Path(root) / "tests" / "bench" / f"{n}.lyn")], env=env).decode()
        for suffix in ("c", "cn", "r", "rn"):
            got = subprocess.check_output([str(ROOT / "bin" / f"{n}.{suffix}")]).decode()
            if not answer_ok(got, want, n):
                raise SystemExit(f"{n} {suffix} answer differs from Lyn")
    print("answers match Lyn")

def timed(path):
    t0 = time.perf_counter()
    subprocess.check_call([str(path)], stdout=subprocess.DEVNULL)
    return (time.perf_counter() - t0) * 1000.0

def main():
    build()
    check_answers()
    lines = ["program kind " + " ".join(f"run{i}" for i in range(1, RUNS + 1))]
    for n in NAMES:
        for kind, suffix in (("c", "c"), ("c-native", "cn"), ("rust", "r"), ("rust-native", "rn")):
            times = [timed(ROOT / "bin" / f"{n}.{suffix}") for _ in range(RUNS)]
            lines.append(n + " " + kind + " " + " ".join(f"{t:.3f}" for t in times))
            print(lines[-1], flush=True)
    out = ROOT / "results" / "run.txt"
    out.parent.mkdir(exist_ok=True)
    out.write_text("\n".join(lines) + "\n")

if __name__ == "__main__":
    main()
