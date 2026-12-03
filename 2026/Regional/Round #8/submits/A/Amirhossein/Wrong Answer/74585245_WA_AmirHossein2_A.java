import java.util.Scanner;

public class Main{
        public static void main(String[] args) {
            Scanner input = new Scanner(System.in);

            int tests = input.nextInt();

            while (tests-- > 0) {

                int n = input.nextInt();

                System.out.println(n);

                for (int i = 0; i < n; i++) {

                    System.out.print((1L << i));

                    if (i < n - 1)
                        System.out.print(" ");
                }

                System.out.println();
            }

            input.close();
        }//End of Main
}//End of class