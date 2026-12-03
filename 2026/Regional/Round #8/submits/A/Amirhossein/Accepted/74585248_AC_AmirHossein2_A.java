import java.util.Scanner;

public class Main{
        public static void main(String[] args) {
            Scanner input = new Scanner(System.in);
            int tries = input.nextInt();

            while (tries-- > 0) {
                int n = input.nextInt();
                System.out.println(n);

                long Locano = 1;
                for (int i = 2; i <= n; i++) Locano = Locano / gcd(Locano, i) * i;
                

                for (int i = 1; i <= n - 1; i++) System.out.print(i + " ");
                
                System.out.println(Locano);
            }

            input.close();
        }//End of Main

    // تف به اقلیدس
    static long gcd(long a, long b) {
        while (b != 0) {
            long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }
    
}//End of class