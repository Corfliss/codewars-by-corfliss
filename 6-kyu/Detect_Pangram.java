public class PangramChecker {
  public boolean check(String sentence){
    char[] alpha = new char[26];
    for (int i = 0; i < 26; i++) {
      alpha[i] = (char)(97 + i);
    }
    sentence = sentence.toLowerCase();
    for (int i=0; i < 26; i++) {
      if (!(sentence.contains(String.valueOf(alpha[i])))) {
        return false;
      }
    }
    return true;
  }
}