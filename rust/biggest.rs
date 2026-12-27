fn top(xs: &[i64]) -> i64 {
    let mut m = 0i64;
    for &x in xs { if x > m { m = x; } }
    m
}
fn evens(xs: &[i64]) -> i64 {
    let mut ys = Vec::new();
    for &x in xs { if x - x / 2 * 2 == 0 { ys.push(x * 3); } }
    ys.len() as i64 + ys[ys.len() - 1]
}
fn main() {
    let mut xs = Vec::new();
    let mut v = 12345i64;
    for _ in 0..20000 {
        v = (v * 1103515245 + 12345) - (v * 1103515245 + 12345) / 2147483648 * 2147483648;
        xs.push(v);
    }
    let mut t = 0i64;
    for _ in 0..1000 { t += top(&xs) + evens(&xs); }
    println!("{}", t);
}
