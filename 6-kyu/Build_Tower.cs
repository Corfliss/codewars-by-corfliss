using System;
using System.Text;

public class Kata
{
  public static string[] TowerBuilder(int nFloors)
  {
    int finalLayerAmount = (nFloors * 2) - 1;
    
    String[] floors = new String[nFloors];
    
    for (int i = 0; i < nFloors; i++) {
      String floor = "";
      
      int spaceNum = finalLayerAmount / 2 - i;
      
      floor += new String(' ', spaceNum);
      floor += new String('*', 2*i + 1);
      floor += new String(' ', spaceNum);
      floors[i] = floor;
    }
    
    return floors;
  }
}