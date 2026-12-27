fn main() {
    let mut t = 0i64;
    for _ in 0..20 {
        let mut xs = Vec::new();
        for i in 0..200000 { xs.push(i * 3); }
        for &x in &xs { t += x; }
        t += xs.len() as i64 + xs[7];
    }
    println!("{}", t);
}
