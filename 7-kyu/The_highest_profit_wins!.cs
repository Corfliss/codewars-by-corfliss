using System;

public class MinMax 
{
    public static int[] minMax(int[] lst) {
        int min = lst[0];
        int max = lst[0];
        for (int i = 1; i < lst.Length; i++) {
          if (lst[i] < min) {
            min = lst[i];
          } 
          if (lst[i] > max) {
            max = lst[i];
          }
        }
        int[] result = new int[] {min, max};
        return result;
    }
}