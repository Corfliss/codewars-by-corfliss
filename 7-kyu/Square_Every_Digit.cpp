#include <cmath>
#include <string>

int square_digits(int num) {
  std::string str = std::to_string(num);
  std::string result = "";
  for (char c : str) {
    int squared = std::pow((c - 48), 2);
    std::string x = std::to_string(squared);
    result.append(x);
  }
  return stoi(result);
}