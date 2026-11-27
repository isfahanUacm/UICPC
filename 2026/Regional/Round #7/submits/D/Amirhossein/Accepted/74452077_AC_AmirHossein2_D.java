import java.io.*;
import java.util.*;

public class Main{

    //شهرها و نگهبانا
        static int n, k;
        // سرش، کنارش، بیخش
        static int[] head, to, next;
        static int edgeCount;


        static int[] babaee, order;
        static int[] inDam, oonDoraa;

        static final int INF = 1_000_000_000;
        static final int NEG = -1_000_000_000;

        // یال بشماریم
        static void addYall(int u, int v) {
            to[edgeCount] = v;
            next[edgeCount] = head[u];
            head[u] = edgeCount++;
        }

        // ای R مج کار رو در میاره یا نه
        static boolean Mitoni_ya_nimitony(int R) {

            int lashihayeMosalah = 0;

            // از تا ریشه چیکار کردیم
            for (int i = n - 1; i >= 0; i--) {

                int u = order[i];

                inDam[u] = INF;
                oonDoraa[u] = NEG;

                // دیتایی که مال بچه هاس(Merge)
                for (int e = head[u]; e != -1; e = next[e]) {

                    int v = to[e];

                    if (v == babaee[u])
                        continue;

                    inDam[u] = Math.min(inDam[u], inDam[v] + 1);

                    if (oonDoraa[v] != NEG) {
                        oonDoraa[u] = Math.max(oonDoraa[u], oonDoraa[v] + 1);
                    }
                }

                // اون ککه خودش کاور شده یا نه؟
                if (inDam[u] > R) {
                    oonDoraa[u] = Math.max(oonDoraa[u], 0);
                }

                // اون لاشی مسحل همه رایهای کاور نشده را کاور میکنه؟
                if (inDam[u] != INF &&
                        oonDoraa[u] != NEG &&
                        inDam[u] + oonDoraa[u] <= R) {

                    oonDoraa[u] = NEG;
                }

                // بیا تا یه لاشی به این راس اضافه کنیم
                if (oonDoraa[u] == R) {

                    lashihayeMosalah++;

                    inDam[u] = 0;
                    oonDoraa[u] = NEG;
                }
            }

            // ریشه لاشی پوش شده؟
            if (oonDoraa[0] != NEG) {
                lashihayeMosalah++;
            }

            return lashihayeMosalah <= k;
        }


    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        StringBuilder answer = new StringBuilder();

        while (T-- > 0) {

            n = sc.nextInt();
            k = sc.nextInt();

            head = new int[n];
            Arrays.fill(head, -1);

            to = new int[2 * (n - 1)];
            next = new int[2 * (n - 1)];
            edgeCount = 0;

            // Read tree
            for (int i = 0; i < n - 1; i++) {

                int u = sc.nextInt() - 1;
                int v = sc.nextInt() - 1;

                addYall(u, v);
                addYall(v, u);
            }

            babaee = new int[n];
            order = new int[n];

            Arrays.fill(babaee, -1);

            babaee[0] = 0;
            order[0] = 0;

            int size = 1;

            for (int i = 0; i < size; i++) {

                int u = order[i];

                for (int e = head[u]; e != -1; e = next[e]) {

                    int v = to[e];

                    if (v == babaee[u])
                        continue;

                    babaee[v] = u;
                    order[size++] = v;
                }
            }

            inDam = new int[n];
            oonDoraa = new int[n];

            // Binary Search
            int low = 0;
            int high = n - 1;

            while (low < high) {

                int mid = low + (high - low) / 2;

                if (Mitoni_ya_nimitony(mid)) {
                    high = mid;
                } else {
                    low = mid + 1;
                }
            }

            answer.append(low).append('\n');
        }

        System.out.print(answer);

        sc.close();
    }

}