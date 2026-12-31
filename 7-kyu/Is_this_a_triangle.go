package kata

func IsTriangle(a, b, c int) bool {
  biggest := 0
  others := 0
  if a < b {
    biggest = b
  } else {
    biggest = a
  }
  if biggest < c {
    biggest = c
    others = a + b
  } else {
    if biggest == a {
      others = b + c
    } else {
      others = a + c
    }
  }
  if biggest < others {
    return true
  }
  return false
}