fn remove_every_other(arr: &[u8]) -> Vec<u8> {
    let mut result = Vec::new();
    for (index, &arr) in arr.iter().enumerate() {
        if index % 2 == 0 {
            result.push(arr);
        }
    }
    result
}