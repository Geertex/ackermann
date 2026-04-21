import java.math.BigInteger;
import java.lang.Math;

public class CheatAckerman {

  static BigInteger count;

  static int ack(int  m, int  n) {
    count = count.add(BigInteger.ONE);
    if (m == 0) return n + 1;
    else if(m == 1) return n + 2;
    else if(m == 2) return n * 2 + 3;
    else if(m == 3) return (int)Math.pow(2,(n+3))-3;
    else if (n == 0) return ack(m - 1, 1);
    else return ack(m - 1, ack(m,n - 1));
  }

  public static void main(String[] args) {
    count = BigInteger.ZERO;
    int m = Integer.parseInt(args[0]);
    int n = Integer.parseInt(args[1]);
    final long startTime = System.currentTimeMillis();
    int ans = ack(m,n);
    final long endTime = System.currentTimeMillis();
    System.out.println("Java: BigIntAckerman(" + m + "," + n + ") = " + ans);
    System.out.println("Total execution time: " + (endTime - startTime) +"ms");
    System.out.println("Ackerman calls: " + count);
  }
}
//java -Xss1G -Xmx8G CheatAckerman 3 15