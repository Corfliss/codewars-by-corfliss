#include <iostream>
#include <string>
#include <set>

using namespace std;

int getCount(const string& inputStr){
  set<char> vowels{'a', 'e', 'i', 'o', 'u'};
  int num_vowels = 0;
  
  // Untuk setiap huruf di inputStr
  for (char c : inputStr) {
    
    // Kalo misalkan vowel, num_vowels + 1
    if (vowels.find(tolower(c)) != vowels.end()) {
      num_vowels += 1;
    }
  }
  return num_vowels;
}