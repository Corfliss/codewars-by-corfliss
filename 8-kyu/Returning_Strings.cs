using System;

public static class Kata
{
  public static string Greet(string name) {
    if (name == null) {
      throw new NotImplementedException("Greet is not implemented.");
    } else {
      string greet = String.Format("Hello, {0} how are you doing today?",name);
      return greet;
    }


  }
  
}