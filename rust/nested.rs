fn main() {
    let mut c = 0i64;
    for i in 0..20000 {
        for j in 0..10000 {
            if i < j { c += 1; }
        }
    }
    println!("{}", c);
}
