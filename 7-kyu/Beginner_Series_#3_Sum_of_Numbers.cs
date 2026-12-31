  using System;
  public class Sum
  {
     public int GetSum(int a, int b) {
       int result = 0;
       if (a > b) {
         int temp = b;
         b = a;
         a = temp;
       }
       for (int i = a; i <= b; i++) {
         result += i;
       }
       return result;
     }
  }