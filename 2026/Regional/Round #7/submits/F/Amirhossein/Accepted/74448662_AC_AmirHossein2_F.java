import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int K = sc.nextInt();

        while (K-- > 0) {
            long L = sc.nextLong();
            long v0 = sc.nextLong();
            long T = sc.nextLong();
            int N = sc.nextInt();

            StringBuilder sb = new StringBuilder();

            for (int i = 0; i < N; i++) {
                long ti = sc.nextLong();
                long vi = sc.nextLong();

                long relativeSpeed = Math.abs(v0 - vi);

                long ans = 1 + (T - ti) * relativeSpeed / L;

                if (i > 0) {
                    sb.append(" ");
                }

                sb.append(ans);
            }

            System.out.println(sb);
        }

        sc.close();
    }
}