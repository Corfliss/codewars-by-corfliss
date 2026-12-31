using System;
using System.Linq;

public static class Kata
{
  public static int Sum(int[] numbers)
  {
    if (numbers == null || numbers.Length == 0 || numbers.Length == 1) {
      return 0;
    }
    int max = numbers.Max();
    int min = numbers.Min();
    int result = 0;
    for (int i = 0; i < numbers.Length; i++) {
      result += numbers[i];
    }
    return result-max-min;
  }
}