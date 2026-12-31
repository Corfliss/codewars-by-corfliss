package kata

func ArrayDiff(a, b []int) []int {
  var result []int
  
  for _, elementA := range a {
    found := false
    for _, elementB := range b {
      if elementA == elementB {
        found = true
        break
      }
    }
    if !found {
      result = append(result, elementA)
    }
  }
  
  return result
}