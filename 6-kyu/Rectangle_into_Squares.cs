using System;
using System.Collections.Generic;

public class SqInRect {
	
	public static List<int> sqInRect(int lng, int wdth) {
    List<int> result = new List<int>();
		if (lng == wdth || lng < 1 || wdth < 1) {
      return null;
    } else {
      if (lng < wdth) {
        int temp1 = wdth;
        wdth = lng;
        lng = temp1;
      }
      int temp2 = 0;
      while (lng != wdth) {
        result.Add(wdth);
        temp2 = wdth;
        wdth = lng - wdth;
        lng = temp2;
        if (lng < wdth) {
          int temp1 = wdth;
          wdth = lng;
          lng = temp1;
        }
        // (5, 3) = Add 3, it will return (3, 2)
        // (3, 2) = Add 2, it will return (2, 1)
        // (2, 1) = Add 1, it will return (1,1)
        // (1, 1) = out of while loop. Add 1 as the last one.
        
        // (6, 3) = Add 3, it will return (3, 3)
        // (3, 3) = out of while loop. Add 3 as the last one.
      }
      result.Add(wdth);
      return result;
    }
  }
}