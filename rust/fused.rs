fn main() {
    let mut x = 1.0f64;
    let mut v = 0.0f64;
    let mut n = 0i64;
    for _ in 0..5000000 {
        let nx = v.mul_add(0.01, x);
        let nv = x.mul_add(-0.01, v);
        x = nx; v = nv; n += 1;
    }
    println!("{}", n);
    println!("{}", x);
}
