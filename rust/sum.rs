fn main() {
    let mut s = 0i64;
    for k in 0..1000000000i64 { s += k; }
    println!("{}", s);
}
