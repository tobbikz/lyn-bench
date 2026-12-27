fn sumd(mut n: i64) -> i64 {
    let mut s = 0i64;
    while n > 0 { s += n - n / 10 * 10; n /= 10; }
    s
}
fn main() {
    let mut t = 0i64;
    for i in 0..5000000 { t += sumd(i); }
    println!("{}", t);
}
