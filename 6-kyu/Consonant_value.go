package kata

import "strings"

func solve(str string) int {
  
  vowels := "aeiou"
  maxSum := 0
  currSum := 0
  
  for _, ch := range str {
    if !strings.ContainsRune(vowels, ch) {
      currSum += int(ch) - 'a' + 1
      if currSum > maxSum {
        maxSum = currSum
      }
    } else {
      currSum = 0
    }
  }

  return maxSum
}