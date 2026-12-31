#include <string>
#include <unordered_map>

std::string switcheroo(const std::string &s) {
  std::unordered_map<char, char> complement = {
    {'a', 'b'},
    {'b', 'a'},
    {'c', 'c'}
  };
  
  std::string result;
  result.reserve(s.length());
  
  for (char i : s) {
    result += complement[i];
  }
  return result;
}