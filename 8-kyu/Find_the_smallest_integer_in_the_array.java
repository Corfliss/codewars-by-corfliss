import java.lang.Math;

public class SmallestIntegerFinder {
    public static int findSmallestInt(int[] args) {
      int temp = args[0];
      for (int i = 1; i < args.length; i++) {
        temp = Math.min(temp, args[i]);
      }
      return temp;
    }
}