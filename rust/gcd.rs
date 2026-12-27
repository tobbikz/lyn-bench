fn gcd(mut a: i64, mut b: i64) -> i64 {
    while b != 0 { let t = a - a / b * b; a = b; b = t; }
    a
}
fn main() {
    let mut s = 0i64;
    for i in 1..3000 { for j in 1..1000 { s += gcd(i, j); } }
    println!("{}", s);
}
