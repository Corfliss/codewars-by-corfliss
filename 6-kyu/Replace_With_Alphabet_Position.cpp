#include <string>

std::string alphabet_position(const std::string &text) {
  std::string result = "";
  
  for (char i : text) {
    
    if (i >= 97 && i <= 122) {
      i -= 96;
    } else if (i >= 65 && i <= 90){
      i -= 64;
    } else {
      continue;
    }
    
    int alpha_num = int(i);
    
    std::string s = std::to_string(alpha_num);
    
    result.append(s);
    result.append(" ");
  }
  return result.substr(0, result.length()-1);
}