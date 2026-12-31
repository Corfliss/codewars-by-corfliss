package kata

import (
//     "fmt"
    "strings"
)

func DuplicateEncode(word string) string {
  word_split := strings.Split(strings.ToLower(word), "")
  occurences := unique_value(word_split)
  return print_encoder(occurences, word_split)
}

// From https://stackoverflow.com/questions/42184152/golang-print-the-number-of-occurances-of-the-values-in-an-array
func unique_value(arr []string) map[string]int {
    //Create a   dictionary of values for each element
    dict:= make(map[string]int)
    for _, letter :=  range arr {
        dict[letter] = dict[letter]+1
    }
    return dict
}

func print_encoder(occurences map[string]int, word_split []string) string {
  result := ""
  for _, letter := range word_split {
    if occurences[letter] > 1 {
      result += ")"
    } else {
      result += "("
    }
  }
  return result
}