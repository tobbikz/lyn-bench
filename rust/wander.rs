fn main() {
    let mut x = 0.3f64;
    for _ in 0..30000000 { x = x * (1.0 - x) * 3.9; }
    println!("{}", x);
}
