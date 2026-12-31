using System;
using System.Linq;
  
class AreTheySame
{
  public static bool comp(int[] a, int[] b)
  {
    if (!(a is int[] || b is int[]) || a is null || b is null) {
      return false;
    }
    
    // Sanitize a and b from duplicates
    Array.Sort(a);
    Array.Sort(b);

    // Order the integer ascending for a and b
    if (a.Length == b.Length) {
      
      // For each integer in a, check if b is a squared
      while (true) {
        for (int i = 0; i < a.Length; i++) {
          if (a[i]*a[i] != b[i]) {
            return false;
          }
        }
        break;
      }
      return true;

    // If not the same length, return false
    } else {
      return false;
    }
  }
}