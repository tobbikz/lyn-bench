struct P { x: i64, y: i64 }
fn main() {
    let mut ps = Vec::new();
    for i in 0..2000i64 {
        ps.push(P { x: i * 7 - i * 7 / 100 * 100, y: i * 13 - i * 13 / 90 * 90 });
    }
    let mut t = 0i64;
    for p in &ps {
        for q in &ps {
            let dx = p.x - q.x;
            let dy = p.y - q.y;
            if dx * dx + dy * dy < 500 { t += 1; }
        }
    }
    println!("{}", t);
}
