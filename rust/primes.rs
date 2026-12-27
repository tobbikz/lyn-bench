fn prime(n: i64) -> bool {
    if n < 4 { return n > 1; }
    if n - n / 2 * 2 == 0 { return false; }
    let mut d = 3i64;
    while d * d <= n {
        if n - n / d * d == 0 { return false; }
        d += 2;
    }
    true
}
fn main() {
    let mut c = 0i64;
    for i in 0..1000000 { if prime(i) { c += 1; } }
    println!("{}", c);
}
