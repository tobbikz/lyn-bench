use std::collections::HashMap;
fn main() {
    let mut ws = Vec::new();
    for i in 0..3000 { ws.push(format!("word{}", i * 7)); }
    let mut m = HashMap::new();
    for _ in 0..300 {
        for w in &ws { *m.entry(w.clone()).or_insert(0i64) += 1; }
    }
    println!("{}", m.get("word77").copied().unwrap_or(0));
}
