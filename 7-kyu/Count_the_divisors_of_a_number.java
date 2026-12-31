import java.util.*;

public class FindDivisor {

  public long numberOfDivisors(int n) {
    int result = 0;
    List<Long> numDivisor = new ArrayList<Long>();
    for (long i = 1; i <= n; i++) {
      if ((n % i) == 0) {
        result++;
      }
    }
    return result;
  }

}