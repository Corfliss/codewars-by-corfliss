using System;

public static class Kata
{
  public static int SquareSum(int[] numbers)
  { 
    int result = 0;
    foreach (int i in numbers) {
      result += i*i;
    }
    return result;
  }
}