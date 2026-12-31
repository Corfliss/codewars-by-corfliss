public class RgbToHex {

    public static String rgb(int r, int g, int b) {
        if (r < 0) {
          r = 0;
        }
        
        if (g < 0) {
          g = 0;
        }
      
        if (b < 0) {
          b = 0;
        }           
      
        if (r > 255) {
          r = 255;
        }
      
        if (g > 255) {
          g = 255;
        }
      
        if (b > 255) {
          b = 255;
        }
        
        return (hexValue(r)+hexValue(g)+hexValue(b));
    }
    
    public static String hexValue(int a) {
        int q = a/16;
        int r = a%16;
        return (assignHex(q)+assignHex(r));
    }
  
    public static String assignHex(int b) {
      if (b >= 10) {
        if (b == 10) {
          return "A";
        }
        if (b == 11) {
          return "B";
        }
        if (b == 12) {
          return "C";
        }
        if (b == 13) {
          return "D";
        }
        if (b == 14) {
          return "E";
        }
        if (b == 15) {
          return "F";
        }
      } else {
        return String.valueOf(b);
      }
      return null;
    }
}