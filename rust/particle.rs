fn main() {
    let mut x = 1.0f64;
    let mut v = 0.0f64;
    let mut n = 0i64;
    for _ in 0..5000000 {
        let nx = x + v * 0.01;
        let nv = v - x * 0.01;
        x = nx; v = nv; n += 1;
    }
    println!("{}", n);
    println!("{}", x);
}
