using System;
using System.Linq;

public class Kata
{
  public static String[] LineupStudents(String a)
  {
    String[] names = a.Split();
    IOrderedEnumerable<string> query = from name in names  
                                       orderby name.Length descending, name descending
                                       select name;
    return query.ToArray();
  }
}