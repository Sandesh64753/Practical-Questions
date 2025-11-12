//Write a program to store the first year percentage of students in an array. Write function for sorting array of floating point numbers in ascending order using - Selection Sort and display top five scores

#include <stdio.h>

void selectionSort(float arr[], int n) {
    int i, j, min;
    float temp;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min])
                min = j;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}

int main() {
    float per[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter percentages:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &per[i]);

    selectionSort(per, n);

    printf("\nTop 5 Scores:\n");
    for (i = n - 1; i >= n - 5 && i >= 0; i--)
        printf("%.2f\n", per[i]);

    return 0;
}