fn main() {
    let a: Vec<i64> = (0..10000).collect();
    let b: Vec<i64> = (5..10005).collect();
    let mut t = 0i64;
    for _ in 0..5000 {
        let mut s = 0i64;
        for i in 0..a.len() { s += a[i] * b[i]; }
        t += s / 1000;
    }
    println!("{}", t);
}
