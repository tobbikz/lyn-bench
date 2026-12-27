fn main() {
    let mut s = 0.0f64;
    let mut k = 1.0f64;
    let mut g = 1.0f64;
    for _ in 0..50000000 { s += g / k; k += 2.0; g = 0.0 - g; }
    println!("{}", s * 4.0);
}
