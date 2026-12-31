package kata

import "strings"
func Parse(data string) []int {
  deadfish := 0
  var result []int 
  data_split := strings.Split(data, "")
  for _, char := range data_split {
    switch char {
      case "i":
        deadfish++
        break
      case "d":
        deadfish--
        break
      case "s":
        deadfish *= deadfish
      case "o":
        result = append(result, deadfish)
      default:
        continue
    }
  }
  if len(result) == 0 {
    return nil
  }
  return result
}