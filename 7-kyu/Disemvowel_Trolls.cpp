# include <string>
using namespace std;

bool is_vowel(char ch) { 
    return 
       (ch == 'a') 
    || (ch == 'e') 
    || (ch == 'i') 
    || (ch == 'o')
    || (ch == 'u')
    || (ch == 'A') 
    || (ch == 'E') 
    || (ch == 'I') 
    || (ch == 'O')
    || (ch == 'U'); 
}

std::string disemvowel(const std::string& str) {
  string s;
  for (char c : str) {
    if (!is_vowel(c)) {
      s.push_back(c);
    }
  }
  return s;
    
}