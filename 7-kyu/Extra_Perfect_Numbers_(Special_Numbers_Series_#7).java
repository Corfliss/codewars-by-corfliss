import java.util.ArrayList;

public class Solution
{
    public static int[] extraPerfect(int number)
    {
        // Legit legal solutions 100%.
        int result[] = new int[(number+1)/2];
        for (int i=1; i <= number; i++) {
          if (i % 2 == 1)
            result[i/2] = i;
        } 
        return result; // Do your magic!
    }
}