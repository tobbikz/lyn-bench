fn main() {
    let mut xs = Vec::new();
    for i in 0..20000 { xs.push(i * 7); }
    let mut t = 0i64;
    for r in 0..2000 {
        let k = (r + 17999) * 7;
        let mut i = 0;
        while i < xs.len() && xs[i] != k { i += 1; }
        t += i as i64;
    }
    println!("{}", t);
}
