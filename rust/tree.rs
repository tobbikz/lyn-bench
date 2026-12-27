fn walk(n: i64, x: i64) -> i64 {
    if n == 0 { x - x / 7 * 7 } else { walk(n - 1, x * 2 + 1) + walk(n - 1, x * 3 + 2) }
}
fn main() {
    let mut t = 0i64;
    for n in 17..24 { t += walk(n, 1); }
    println!("{}", t);
}
