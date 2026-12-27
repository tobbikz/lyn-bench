fn tak(x: i64, y: i64, z: i64) -> i64 {
    if y >= x { z } else { tak(tak(x - 1, y, z), tak(y - 1, z, x), tak(z - 1, x, y)) }
}
fn main() {
    let mut s = 0i64;
    for i in 0..200 { s += tak(18, 12, 4 + i - i / 3 * 3); }
    println!("{}", s);
}
