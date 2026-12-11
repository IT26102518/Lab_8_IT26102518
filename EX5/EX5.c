#include <stdio.h>

int main() {
    int rain[4][9];
    int days[4] = {7, 7, 7, 9};

    int total = 0;
    int weeklyTotal;

    for (int i = 0; i < 4; i++) {
        printf("Enter rainfall for Week %d:\n", i + 1);

        for (int j = 0; j < days[i]; j++) {
            scanf("%d", &rain[i][j]);
        }
    }

    for (int i = 0; i < 4; i++) {
        weeklyTotal = 0;

        for (int j = 0; j < days[i]; j++) {
            weeklyTotal += rain[i][j];
        }

        printf("Week %d total: %d mm\n",
               i + 1, weeklyTotal);

        total += weeklyTotal;
    }

    printf("Overall average: %.0f mm\n",
           total / 4.0);

    return 0;
}
