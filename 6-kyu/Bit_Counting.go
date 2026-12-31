package kata

func CountBits(n uint) int {
  var result int
  for n > 0 {
    if n % 2 == 1 {
      result += 1
    }
    n /= 2
  }
  return result
}