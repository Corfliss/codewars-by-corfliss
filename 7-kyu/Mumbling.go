package kata

import "strings"

func Accum(s string) string {
  var temp string
  letters := strings.Split(s, "")
  for i, letter := range letters {
    temp += strings.Repeat(letter, i+1)
    temp = strings.Title(strings.ToLower(temp))
    if i < len(letters) - 1 {
      temp += "-"
    }
  }
  return temp
}