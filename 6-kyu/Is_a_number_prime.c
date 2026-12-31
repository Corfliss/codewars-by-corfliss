#include <stdbool.h>
#include <math.h>

bool is_prime(int num)
{
  if (num < 2) { return false; }
  
  int max_sqrt = floor(sqrt(num));
  
  for (int i = 2; i <= max_sqrt; i++) {
    if (num % i == 0) {
      return false;
    }
  }
  return true;
}