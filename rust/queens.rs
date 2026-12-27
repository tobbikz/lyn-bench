fn put(all: i64, cols: i64, l: i64, r: i64) -> i64 {
    if cols == all { return 1; }
    let mut n = 0i64;
    let mut bit = 1i64;
    while bit <= all {
        if cols / bit - cols / bit / 2 * 2 == 0
            && l / bit - l / bit / 2 * 2 == 0
            && r / bit - r / bit / 2 * 2 == 0
        {
            n += put(all, cols + bit, (l + bit) * 2, (r + bit) / 2);
        }
        bit *= 2;
    }
    n
}
fn main() { println!("{}", put(511, 0, 0, 0)); }
