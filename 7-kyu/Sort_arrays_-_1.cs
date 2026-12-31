using System.Linq;

public class Kata
{
  public static string[] SortMe(string[] names)
  {
    return names.OrderBy(d => d).ToArray();
    
  }
}