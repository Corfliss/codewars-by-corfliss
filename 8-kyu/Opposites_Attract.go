package kata

func LoveFunc(flower1, flower2 int) bool {
  if flower1 > flower2 {
    var temp int
    temp = flower1
    flower1 = flower2
    flower2 = temp
  }
  if (flower2 - flower1) % 2 == 1 {
    return true
  }
  return false
}