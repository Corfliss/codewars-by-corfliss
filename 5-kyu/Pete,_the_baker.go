package kata

import "math"

func Cakes(recipe, available map[string]int) int {
  maxCakes := math.MaxInt
  
  for ingredient, neededQuantity := range recipe {
    stockQuantity, found := available[ingredient]
    
    if !found {
      // If any ingredient is missing, we can't make any cakes
      return 0
    }
    
    // Calculate how many cakes can be made with this ingredient
    capability := stockQuantity / neededQuantity
    if capability < maxCakes {
      maxCakes = capability
    }
  }
  
  return maxCakes
}