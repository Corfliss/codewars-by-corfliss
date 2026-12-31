using System;

public class Kata
{
  public int Min(int[] list)
  {
    int result = list[0];
    for (int i=1; i<list.Length; i++) {
      if (list[i] < result) {
        result = list[i];
      }
    }
    return result;
  }
  
  public int Max(int[] list)
  {
    int result = list[0];
    for (int i=1; i<list.Length; i++) {
      if (list[i] > result) {
        result = list[i];
      }
    }
    return result;
  }
}