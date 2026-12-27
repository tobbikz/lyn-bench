fn go(xs: &[i64]) -> i64 {
    let mut t = 0i64;
    for &x in xs {
        let mut d = x - 500000000;
        if d < 0 { d = 0 - d; }
        if d > 1000 && d < 400000000 { t += d; } else { t -= 1; }
    }
    t
}
fn main() {
    let mut xs = Vec::new();
    let mut v = 12345i64;
    for _ in 0..20000 {
        v = (v * 1103515245 + 12345) - (v * 1103515245 + 12345) / 2147483648 * 2147483648;
        xs.push(v);
    }
    let mut t = 0i64;
    for _ in 0..1000 { t += go(&xs) / 1000; }
    println!("{}", t);
}
