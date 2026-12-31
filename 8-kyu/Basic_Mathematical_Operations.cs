using System;

namespace Solution
{
  public static class Program
  {
    public static double basicOp(char operation, double value1, double value2)
    {
      if (operation == Convert.ToChar("+")) {
        return value1 + value2;
      } else if (operation == Convert.ToChar("-")) {
        return value1 - value2;
      } else if (operation == Convert.ToChar("*")) {
        return value1 * value2;
      } else if (operation == Convert.ToChar("/")) {
        return value1 / value2;
      } else {
        return 0;
      }
    }
  }
}