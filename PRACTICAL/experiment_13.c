#include <stdio.h>
int main() {
    int n;
    printf("Enter limit: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i == 5) continue;
        if (i == 9) break;
        printf("%d ", i);
    }
    return 0;
}