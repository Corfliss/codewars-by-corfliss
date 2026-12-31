using System;

public class Kata 
{
    public static int Cats(int start, int finish) {
        int result = 0;
        decimal i = finish-start;
        if (i%2 == 0) {
            result = 2 * (int) Math.Ceiling(i/6);
        } else {
          if (i%6 == 5) {
            result = 2 * (int) Math.Floor(i/6) + 3;
          } else {
            result = 2 * (int) Math.Floor(i/6) + 1;
          } 
        }
        return result;
    }
}