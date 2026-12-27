fn main() {
    let mut x = 42i64;
    let mut h = 0i64;
    for _ in 0..50000000 {
        x = x * 1103515245 + 12345;
        x = x - x / 2147483648 * 2147483648;
        if x > 1073741824 { h += 1; }
    }
    println!("{}", x);
    println!("{}", h);
}
