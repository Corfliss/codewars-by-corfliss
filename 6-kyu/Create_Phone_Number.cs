using System.Text;

public class Kata
{
  public static string CreatePhoneNumber(int[] numbers)
  {
    StringBuilder result = new StringBuilder();
    result.Append('(');
    for(int i = 0; i < 3; i++) {
      result.Append(numbers[i].ToString());
    }
    result.Append(')');
    result.Append(' ');
    for (int i = 3; i < numbers.Length; i++) {
      result.Append(numbers[i].ToString());
      if (i == 5) {
        result.Append('-');
      }
    }
    return result.ToString();
  }
}