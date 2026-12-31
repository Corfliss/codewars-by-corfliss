using System;
using System.Linq;

public class Kata
{
  public static string Smash(string[] words) {
    var size = words.Length;
    var distinctWords = words[0..size];
    
    string result = "";
    for (int i = 0; i < distinctWords.Length-1; i++) {
      result += distinctWords[i] + " ";
    }
    result += distinctWords[distinctWords.Length-1];
    return result;
  }
}