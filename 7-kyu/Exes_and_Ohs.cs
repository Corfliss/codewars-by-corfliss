using System.Linq;
using System;
public static class Kata 
{
  public static bool XO (string input)
  {
      input = input.ToLower();
      int x = input.Count(x => x == 'x');
      int o = input.Count(o => o == 'o');
      if (x == o) {
        return true;
      } else {
        return false;
      }
  }
}