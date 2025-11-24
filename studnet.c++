#include<stdio.h>
#include<string.h>

int main() {
    char name[8][100];
    int marks[8][5];
    int total[8];
    float average[8];
    int i, j;

    int maxTotal = -999999;
    int minTotal = 999999;
    char maxName[100], minName[100];

    for(i = 0; i < 8; i++) {

        total[i] = 0;

        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", name[i]);

        printf("Enter 5 marks for %s:\n", name[i]);

        for(j = 0; j < 5; j++) {
            scanf("%d", &marks[i][j]);

            if(marks[i][j] < 0 || marks[i][j] > 100) {
                printf("Invalid mark! Enter again.\n");
                j--;
                continue;
            }

            total[i] += marks[i][j];
        }

        average[i] = total[i] / 5.0;

        if(total[i] > maxTotal) {
            maxTotal = total[i];
            strcpy(maxName, name[i]);
        }

        if(total[i] < minTotal) {
            minTotal = total[i];
            strcpy(minName, name[i]);
        }
    }

    
    for(i = 0; i < 8; i++) {
        printf("\nStudent: %s", name[i]);
        printf("\nTotal Marks: %d", total[i]);
        printf("\nAverage Marks: %.2f\n", average[i]);
    }

    
    printf("Highest Total Marks: %s = %d\n", maxName, maxTotal);
    printf("Lowest Total Marks : %s = %d\n", minName, minTotal);

    return 0;
}
