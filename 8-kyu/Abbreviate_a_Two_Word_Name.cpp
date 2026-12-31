#include <string>

std::string abbrevName(std::string s)
{ 
  // Here, the delimiter is white space.
  std::string result = "";
  std::string del = " "; 
  int end = s.find(del);
  while (end != -1) { // Loop until no delimiter is left in the string.
      result.append(s.substr(0, 1));
      result.append(".");
      s.erase(s.begin(), s.begin() + end + 1);
      end = s.find(del);
  }
  result.append(s.substr(0, 1));
  for(int i=0; i <= result.size(); i++) { 
    if(result[i]>=97 && result[i]<=122)
    {
      result[i]-=32;
    }
  }
  return result;
}