fn main() {
    let xs: Vec<i64> = (0..1000000).collect();
    let mut t = 0i64;
    for _ in 0..50 { for &x in &xs { t += x; } }
    println!("{}", t);
}
