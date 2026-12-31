import java.lang.Math;
import java.util.Arrays;

class Thirteen {
  public static long thirt(long n) {
    String str = Long.toString(n);
    String[] strN = str.split("", 0);
    
    long[] digit = new long[strN.length];
    for (int i = 0; i < digit.length; i++) {
      digit[i] = Long.valueOf(strN[i]);  
    }
    
    long m = 0;
    for (int i = digit.length-1; i >= 0; i--) {
      m += digit[i]*(long)(Math.pow(10,(digit.length-1-i))%13);
    }
    
    if (m == n) {
      return n;
    } else {
      return thirt(m);
    }
  }
}