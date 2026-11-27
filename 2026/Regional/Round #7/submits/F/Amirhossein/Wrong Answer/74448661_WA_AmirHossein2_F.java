import java.util.Scanner;

public class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int k = sc.nextInt();

        while (k-- > 0) {
            long l = sc.nextLong();
            long v0 = sc.nextLong();
            long t = sc.nextLong();
            int n = sc.nextInt();

            for (int i = 0; i < n; i++) {
                long ti = sc.nextLong();
                long vi = sc.nextLong();

                long ans = ((t - ti) * Math.abs(v0 - vi)) / l + 1;

                System.out.print(ans + " ");
            }

            System.out.println();
        }

        sc.close();


    }
}