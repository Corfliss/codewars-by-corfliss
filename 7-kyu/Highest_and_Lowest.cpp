#include <sstream>
#include <vector>
#include <iostream>
#include <string>
#include <limits.h>

std::string highAndLow(const std::string& numbers){
  
  std::string result;
  std::vector<int> array;
  std::stringstream ss(numbers);
  std::string tmp;

  while(std::getline(ss, tmp, ' '))
  {
    array.push_back(stoi(tmp));
  }
  
  int max = INT_MIN;
  int min = INT_MAX;
  for (int i = 0; i < array.size(); i++) {
    if (array[i] > max) {
      max = array[i];
    }
    
    if (array[i] < min) {
      min = array[i];
    }
  }
  
  result.append(std::to_string(max));
  result.append(" ");
  result.append(std::to_string(min));
  
  return result;
}