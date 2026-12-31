#include <stdio.h>
#include <string.h>

using namespace std;

// Forgive me, I have to make an illegal workaround for overflow int LUL
int sequence(int n) {
  if (n < 0) {
    string s = to_string(n);
    const char* cs = s.c_str();
    if (cs[0] - '-' == 0) {
      return 1;
    }

  } else if (n == 1 || n == 5) {
    return 0;
  } else if (n == 2 || n == 3) {
    return 1;
  } else {
    return 2;
  }
}