#include <stdio.h>

unsigned long long
GetPermutation(int n, int r)
{
    unsigned long long res = 1;
    for (int i = 0; i < r; ++i) { res *= (n - i); }
    return res;
}

int
main()
{
    int n, r;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    printf("Permutation (^nP_r): %llu\n", GetPermutation(n, r));

    return 0;
}
