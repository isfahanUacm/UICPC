import java.util.Scanner;

public class Main{

        static int[] dx = {-1, 1, 0, 0, 0, 0};
        static int[] dy = {0, 0, -1, 1, 0, 0};
        static int[] dz = {0, 0, 0, 0, -1, 1};

        static int X, Y, Z;
        static char[] a;
        static int[] comp, size, q;

        static int bfs(int s, int id) {
            int h = 0, t = 0, count = 0;
            q[t++] = s;
            comp[s] = id;

            while (h < t) {
                int v = q[h++];
                count++;

                int z = v % Z;
                int y = (v / Z) % Y;
                int x = v / (Y * Z);

                for (int d = 0; d < 6; d++) {
                    int nx = x + dx[d];
                    int ny = y + dy[d];
                    int nz = z + dz[d];

                    if (nx < 0 || nx >= X || ny < 0 || ny >= Y ||
                            nz < 0 || nz >= Z) continue;

                    int u = (nx * Y + ny) * Z + nz;

                    if (a[u] == '.' && comp[u] == 0) {
                        comp[u] = id;
                        q[t++] = u;
                    }
                }
            }

            return count;
        }

        public static void main(String[] args) {
            Scanner sc = new Scanner(System.in);
            int T = sc.nextInt();
            StringBuilder out = new StringBuilder();

            while (T-- > 0) {
                X = sc.nextInt();
                Y = sc.nextInt();
                Z = sc.nextInt();

                int N = X * Y * Z;

                a = new char[N];
                comp = new int[N];
                size = new int[N + 1];
                q = new int[N];

                for (int z = 0; z < Z; z++) {
                    for (int x = 0; x < X; x++) {
                        String s = sc.next();

                        for (int y = 0; y < Y; y++)
                            a[(x * Y + y) * Z + z] = s.charAt(y);
                    }
                }

                int cnt = 0;

                for (int i = 0; i < N; i++) {
                    if (a[i] == '.' && comp[i] == 0) {
                        size[++cnt] = bfs(i, cnt);
                    }
                }

                int[] seen = new int[cnt + 1];
                int ans = 0;

                for (int x = 0; x < X; x++) {
                    for (int y = 0; y < Y; y++) {
                        int stamp = x * Y + y + 1;
                        int sum = 0;

                        for (int z = 0; z < Z; z++) {
                            int id = comp[(x * Y + y) * Z + z];

                            if (id != 0 && seen[id] != stamp) {
                                seen[id] = stamp;
                                sum += size[id];
                            }
                        }

                        ans = Math.max(ans, sum);
                    }
                }

                out.append(ans).append('\n');
            }

            System.out.print(out);
        }

    }