fn main() {
    let mut xs = Vec::new();
    let mut x = 0.5f64;
    for _ in 0..100000 { xs.push(x); x *= 1.0001; }
    let mut t = 0.0f64;
    for _ in 0..500 { for &y in &xs { t += y * 0.5; } }
    println!("{}", t);
}
