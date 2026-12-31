public class Kata
{
  public static int GetParticipants(int handshakes)
  {
    int i = 0;
    while (i*(i-1)/2 < handshakes) {
      i++;
    }
    return i;
  }
}