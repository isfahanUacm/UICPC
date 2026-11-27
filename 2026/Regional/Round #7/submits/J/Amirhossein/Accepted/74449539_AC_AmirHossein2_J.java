import java.util.Scanner;

public class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int testCase = sc.nextInt();

        while (testCase-- > 0) {
            String s = sc.next();
            int count = 0;
            boolean invalid = false;
            //Time to MOz
            for (int i = 0; i < s.length(); i++) {

                if (s.charAt(i) == '0')count++;
                
                else {
                    if (i + 1 == s.length()) {
                        invalid = true;
                        break;
                    }

                    if (s.charAt(i + 1) == '\\') {
                        count++;
                        i++;
                    }
                    else {
                        break;
                    }
                }//EndofMainElse
            }//EndofMain$
            if (invalid)System.out.println("INVALID");
                   else System.out.println(count);
        }//EndOfWhile
        sc.close();
    }//EndOfMain
}//EndOfClass