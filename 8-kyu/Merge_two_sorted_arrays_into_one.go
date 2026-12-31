package kata

import "sort"

func MergeArrays(arr1, arr2 []int) []int {
  s := append(arr1, arr2...)
  sort.Ints(s)
  return unique(s)
}

// The following code is from this: https://gosamples.dev/remove-duplicates-slice/
func unique(s []int) []int {
    inResult := make(map[int]bool)
    var result []int
    for _, i := range s {
        if _, ok := inResult[i]; !ok {
            inResult[i] = true
            result = append(result, i)
        }
    }
    return result
}