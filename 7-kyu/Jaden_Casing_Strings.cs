// Taken from https://stackoverflow.com/questions/36089495/c-sharp-capitalize-first-letter-in-in-each-sentence-in-a-string
// With certain modification.

using System;
using System.Text;
public static class JadenCase
{
  public static string ToJadenCase(this string s) {
    bool IsNewSentense = true;
    var result = new StringBuilder(s.Length);
    for (int i = 0; i < s.Length; i++) {
        if (IsNewSentense && char.IsLetter(s[i])) {
            result.Append (char.ToUpper (s[i]));
            IsNewSentense = false;
        } else {
            result.Append (s[i]);
        }

        if (s[i] == ' ') {
            IsNewSentense = true;
        }
    }
        return result.ToString();
  }
}