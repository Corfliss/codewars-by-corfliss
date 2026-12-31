using System;
using System.Linq;

public class Kata
{
  public static int DuplicateCount(string str)
  {
    // Sanitize the str to char array
    str = str.ToLower();
    char[] chList = str.Distinct().ToArray();
    
    // Count how many duplicates
    int dupCount = 0;
    foreach (char ch in chList) {
      if (str.Count(f => f == ch) > 1) {
        dupCount++;
      }
    }
    
    // Return the count
    return dupCount;
  }
}