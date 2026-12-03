#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int a[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        int xor = 0;
        for (int i = 0; i < n; i++) {
            xor ^= a[i];
        }

        if (xor == 0) {
            printf("0\n");
        } else {
            if (n % 2 == 1) {
                printf("%d\n", xor);
            } else {
                printf("-1\n");
            }
        }
    }

    return 0;
}
