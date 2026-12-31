using System;

public class NthSeries {
	
	public static string seriesSum (int n) {
		double result = 0.0;
    for (double i = 0; i < n; i++) {
      result += (1 / (1 + (3 * i)));
      Console.WriteLine(result);
    }
    return result.ToString("0.00");
	}
}