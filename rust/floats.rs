fn main() {
    let mut x = 0.0f64;
    for _ in 0..100000000 { x = x * 0.5 + 1.25; }
    println!("{}", x);
}
