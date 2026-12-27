fn main() {
    let mut best = 0i64;
    let mut who = 0i64;
    for i in 1..1000000i64 {
        let mut n = i;
        let mut k = 0i64;
        while n != 1 {
            if n - n / 2 * 2 == 0 { n = n / 2; } else { n = 3 * n + 1; }
            k += 1;
        }
        if k > best { best = k; who = i; }
    }
    println!("{}", best);
    println!("{}", who);
}
