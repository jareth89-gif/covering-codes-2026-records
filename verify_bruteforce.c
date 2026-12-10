
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    if (argc < 5) return 1;
    int q = atoi(argv[1]), n = atoi(argv[2]), R = atoi(argv[3]);
    FILE *f = fopen(argv[4], "r");
    if (!f) return 2;
    int M = 0;
    int cw[1024][16];
    while (1) {
        int ok = 1;
        for (int j = 0; j < n; j++) {
            if (fscanf(f, "%d", &cw[M][j]) != 1) { ok = 0; break; }
        }
        if (!ok) break;
        M++;
    }
    fclose(f);
    long long total = 1;
    for (int j = 0; j < n; j++) total *= q;
    int w[16] = {0};
    int max_d = 0;
    long long uncov = 0;
    for (long long idx = 0; idx < total; idx++) {
        int best = n + 1;
        for (int i = 0; i < M; i++) {
            int d = 0;
            for (int j = 0; j < n; j++) {
                if (w[j] != cw[i][j]) {
                    d++;
                    if (d >= best) break;
                }
            }
            if (d < best) {
                best = d;
                if (best <= R) break;
            }
        }
        if (best > max_d) max_d = best;
        if (best > R) uncov++;
        // increment w in base q
        for (int j = n - 1; j >= 0; j--) {
            w[j]++;
            if (w[j] < q) break;
            w[j] = 0;
        }
    }
    printf("BF_RESULT q=%d n=%d R=%d M=%d total_words=%lld max_dist=%d uncovered=%lld PASS=%s\n",
           q, n, R, M, total, max_d, uncov, (uncov == 0 && max_d <= R) ? "TRUE" : "FALSE");
    return 0;
}
