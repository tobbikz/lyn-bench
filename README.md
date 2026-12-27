# lyn-bench

C and Rust programs for the 35 rows of the Lyn performance table. The Lyn programs are `tests/bench` in [Lyn](https://github.com/tobbikz/Lyn).

Each program here does the same work as the Lyn program of that name, and prints the same answer. Integers match the text Lyn prints. A float is the same value; C `printf("%.17g")` can write one more digit than Lyn, and Rust can write a large float without the exponent. The map of `words` is open addressing and FNV in C, and `HashMap` in Rust.

## Flags and versions

Measured on an AMD Ryzen 9 7900X3D.

- C: `gcc -O3` 16.2.1
- C, native: `gcc -O3 -march=native` 16.2.1. `particle` adds `-ffp-contract=off`, so the two steps stay two steps and the last digits are those of the program.
- Rust: `rustc -C opt-level=3` 1.101.0
- Rust, native: `rustc -C opt-level=3 -C target-cpu=native` 1.101.0

Each program is run 11 times. The time includes the start of the process. `results/run.txt` has every time of one full run, in milliseconds.

## Repeat

```bash
python3 run.py
```

`run.py` builds each program, checks that its answer is the answer of the Lyn program when `lyn` and `LYN_ROOT` are set, and writes `results/run.txt`.
