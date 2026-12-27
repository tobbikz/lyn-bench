fn go(xs: &[i64]) -> i64 {
    let mut s = 0i64;
    let mut last = 0i64;
    for &x in xs { s += x; last = s; }
    last
}
fn main() {
    let mut xs = Vec::new();
    let mut v = 12345i64;
    for _ in 0..20000 {
        v = (v * 1103515245 + 12345) - (v * 1103515245 + 12345) / 2147483648 * 2147483648;
        xs.push(v);
    }
    let mut t = 0i64;
    for _ in 0..1000 { t += go(&xs); }
    println!("{}", t);
}
