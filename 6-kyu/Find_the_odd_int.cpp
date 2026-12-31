// Attribution to Zadruga123
#include <vector> 
int findOdd(const std::vector<int>& numbers){
  int x = 0;
  for(int n: numbers){ 
    x ^= n;
  } 
  return x; 
}