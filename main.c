#include <stdio.h>

int can_make(int i, int n, int a[], int rem)
{
    if (i == n) return 0;
    if (rem == 0) return 1;
    if (rem < 0) return 0;
    return can_make(i + 1, n, a, rem - a[i]) || can_make(i + 1, n, a, rem);
}

int main(void)
{
    int n;
    int a[20];
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int target;
    scanf("%d", &target);

    if (can_make(0, n, a, target))
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}
