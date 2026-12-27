fn main() {
    let mut s = String::from("alpha,beta,gamma,delta,epsilon,");
    for _ in 0..11 { s = format!("{}{}", s, s); }
    let b = s.as_bytes();
    let n = b.len();
    let mut t = 0i64;
    let mut w = 0i64;
    for _ in 0..200 {
        let mut a = 0usize;
        for i in 0..n {
            if b[i] == b',' {
                if &b[a..i] == b"gamma" { w += 1; }
                a = i + 1;
                t += 1;
            }
        }
    }
    println!("{}", t);
    println!("{}", w);
}
