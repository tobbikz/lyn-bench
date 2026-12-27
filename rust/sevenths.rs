fn main() {
    let mut s = 0i64;
    for i in 0..200000000i64 { s = s + (i + i - i / 7); }
    println!("{}", s);
}
