fn main() {
    let mut s = String::from("the quick brown fox jumps over the lazy dog, ");
    for _ in 0..14 { s = format!("{}{}", s, s); }
    let mut t = 0i64;
    for _ in 0..100 {
        for b in s.bytes() { if b == b'o' { t += 1; } }
    }
    println!("{}", t);
}
