#include <tuple>
#include <cmath>

// 6 : 2 3 1 //

// 7 : 2 4 1 //
// 8 : 3 4 1 //
// 9 : 3 4 2 //

// 10: 4 5 1 //
// 11: 4 5 2 //
// 12: 4 5 3 //

// 13: 5 6 2 //
// 14: 5 6 3 //
// 15: 5 6 4 //

// 16: 6 7 3 //
// 17: 6 7 4 //
// 18: 6 7 5
std::tuple<int, int, int> racePodium(int blocks) {
  if (blocks == 6) {
    return std::make_tuple(2, 3, 1);
  } else if (blocks == 7) {
    return std::make_tuple(2, 4, 1);    
  } else if (blocks == 8) {
    return std::make_tuple(3, 4, 1);   
  } else if (blocks == 9) {
    return std::make_tuple(3, 4, 2);   
  } else {
    int a = std::ceil((float) blocks / 3);
    int b = a + 1;
    int c = blocks - a - b;  
    return std::make_tuple(a, b, c);
  }
    
  return std::make_tuple(0, 0, 0);
}