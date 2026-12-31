import java.util.Arrays;
import java.util.stream.IntStream;

public class Kata {
  public static int[] countPositivesSumNegatives(int[] input) {
    if (input == null) {
      int[] emptyArray = new int[0];
      return emptyArray;
    }
    else if (input.length == 0) {
      return input;
    }
    else {
      int[] solution = new int[2];
      boolean posCountExists = IntStream.of(input).anyMatch(x -> x > 0);
      boolean negSumExists = IntStream.of(input).anyMatch(x -> x < 0);
      int posCount = 0;
      int negSum = 0;
      Arrays.sort(input);
      if (posCountExists) {

        for (int i = 0; i < input.length; i++) {
          if (input[i] > 0) {
            posCount += 1;
          }
        }
        solution[0] = posCount;
      }
      if (negSumExists) {
        for (int i = 0; i < input.length; i++) {
          if (input[i]< 0) {
            negSum += input[i];
          }
        }
      }
      solution[1] = negSum;
      return solution;
    }
  }
}