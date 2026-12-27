#[allow(dead_code)]
struct P { x: i64, y: i64, name: &'static str }
fn main() {
    let mut ps = Vec::new();
    for i in 0..100000 { ps.push(P { x: i, y: i * 3, name: "p" }); }
    let mut t = 0i64;
    for _ in 0..300 {
        for p in &ps { t += p.x * 2 + p.y; }
    }
    println!("{}", t);
}
