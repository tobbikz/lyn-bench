fn dot(cr: f64, ci: f64) -> i64 {
    let mut x = 0.0f64;
    let mut y = 0.0f64;
    for k in 0..200 {
        let a = x * x;
        let b = y * y;
        if a + b > 4.0 { return k; }
        y = 2.0 * x * y + ci;
        x = a - b + cr;
    }
    200
}
fn main() {
    let mut s = 0i64;
    let mut y = -1.0f64;
    for _ in 0..500 {
        let mut x = -2.0f64;
        for _ in 0..500 { s += dot(x, y); x += 0.006; }
        y += 0.004;
    }
    println!("{}", s);
}
