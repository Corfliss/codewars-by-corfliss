#include <string>
#include <cstring>

std::string fakeBin(std::string str){
  std::string result = "";
  for(char&c : str) {
    if (c < 53) {
      result.append("0");
    } else {
      result.append("1");
    }
  }
  return result;
}