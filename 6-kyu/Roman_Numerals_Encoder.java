//import java.lang.Math;
public class Conversion {
    public String solution(int n) {
        StringBuilder sB = new StringBuilder();
      
        while (n >= 1000) {
            sB.append("M");
            n -= 1000;
        }
      
        if (1000 > n && n >= 900) {
            sB.append("CM");
            n -= 900;
        }
      
        if (900 > n && n >= 500) {
            sB.append("D");
            n -= 500;
        }
      
        if (500 > n && n >= 400) {
            sB.append("CD");
            n -= 400;
        }

        while (400 > n && n >= 100) {
            sB.append("C");
            n -= 100;
        }
      
        if (100 > n && n >= 90) {
            sB.append("XC");
            n -= 90;
        }
        
        if (90 > n && n >= 50) {
            sB.append("L");
            n -= 50;
        }
      
        if (50 > n && n >= 40) {
            sB.append ("XL");
            n -= 40;
        }
      
        while (40 > n && n >= 10) {
            sB.append("X");
            n -= 10;
        }
      
        if (10 > n && n >= 9) {
            sB.append("IX");
            n -= 9;
        }
      
        if (9 > n && n >= 5) {
            sB.append("V");
            n -= 5;
        }
      
        if (5 > n && n >= 4) {
            sB.append("IV");
            n -= 4;
        }
      
        while (4 > n && n >= 1) {
            sB.append("I");
            n-= 1;
        }
        String result = sB.toString();
        return result;
    }
    
}