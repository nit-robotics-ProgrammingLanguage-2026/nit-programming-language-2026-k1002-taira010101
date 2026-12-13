#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    long long row_sum[ROWS] = {0};
    long long col_sum[COLS] = {0};
    long long total = 0;
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            if (scanf("%d", &mat[row][col]) != 1) return 0;
            row_sum[row] += mat[row][col];
            col_sum[col] += mat[row][col];
            total += mat[row][col];
        }
    }
    printf("row: %lld %lld %lld\n", row_sum[0], row_sum[1], row_sum[2]);
    printf("col: %lld %lld %lld %lld\n", col_sum[0], col_sum[1], col_sum[2], col_sum[3]);
    printf("sum: %lld", total);
    return 0;
}
