import java.util.List;

public class MixedSum {
	public int sum(List<?> mixed) {
    int result = 0;
    Object temp = new Object();
    for (int i=0; i < mixed.size(); i++) {
      var temp1 = mixed.get(i);
      String temp2 = String.valueOf(temp1);
      result += Integer.parseInt(temp2);
    }
    return result;
	}
}