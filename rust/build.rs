fn main() {
    let mut t = 0i64;
    for _ in 0..20 {
        let mut s = String::new();
        for _ in 0..200000 { s.push_str("ab"); }
        t += s.len() as i64;
    }
    println!("{}", t);
}
