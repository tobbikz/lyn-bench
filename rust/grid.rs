fn main() {
    let mut g = Vec::new();
    for i in 0..300 {
        let mut row = Vec::new();
        for j in 0..300 { row.push(i + j); }
        g.push(row);
    }
    let mut t = 0i64;
    for _ in 0..2000 {
        for i in 0..300 {
            for j in 0..300 { t += g[i][j]; }
        }
    }
    println!("{}", t);
}
