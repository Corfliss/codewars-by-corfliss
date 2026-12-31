using System;
using System.Text;

public class Kata
{
  public static string ToCamelCase(string str)
  {
    char[] notWord = { '-', '_' };
    string[] words = str.Split(notWord);
    
    bool first = true;
    StringBuilder result = new StringBuilder();
    foreach(String word in words) {
      if (first) {
        result.Append(word);
        first = false;
      } else {
        result.Append($"{word[0].ToString().ToUpper()}{word.Substring(1)}");
      }
    }
    return result.ToString();
  }
}