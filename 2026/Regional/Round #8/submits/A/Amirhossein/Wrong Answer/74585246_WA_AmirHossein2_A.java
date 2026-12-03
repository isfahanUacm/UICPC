import java.util.Scanner;

public class Main{
        public static void main(String[] args) {
Scanner input = new Scanner(System.in);

                    int tries = input.nextInt();

                    while (tries-- > 0) {
                        int n = input.nextInt();

                        System.out.println(n);

                        long num = 1;

                        for (int i = 0; i < n; i++) {
                            System.out.print(num + " ");
                            num *= 2;
                        }

                        System.out.println();
                    }

                    input.close();
        }//End of Main
}//End of class