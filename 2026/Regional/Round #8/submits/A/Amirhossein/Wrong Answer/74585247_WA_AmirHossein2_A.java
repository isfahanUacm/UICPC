import java.util.Scanner;

public class Main{
        public static void main(String[] args) {
            Scanner input = new Scanner(System.in);

            int tries = input.nextInt();

            while (tries-- > 0) {
                int n = input.nextInt();

                System.out.println(n);

                for (int i = 1; i <= n; i++) {
                    System.out.print((long) i * n + " ");
                }

                System.out.println();
            }

            input.close();
        }//End of Main
}//End of class