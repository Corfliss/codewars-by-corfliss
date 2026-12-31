using System;

public class Kata
{
  public static bool IsSquare(int n)
  {
    if (n < 0) {
      return false;
    }
    int sqrtFloor = (int) Math.Floor(Math.Sqrt(n));
    for (int i = 0; i <= sqrtFloor; i++) {
      if (i*i == n) {
        return true;
      }
    }
    return false;
  }
}