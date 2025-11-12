//Write a program to store the first year percentage of students in an array. Write function for sorting array of floating point numbers in ascending order using Bubble sort and display top five scores


#include <stdio.h>

void bubbleSort(float arr[], int n) {
    int i, j;
    float temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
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

    bubbleSort(per, n);

    printf("\nTop 5 Scores:\n");
    for (i = n - 1; i >= n - 5 && i >= 0; i--)
        printf("%.2f\n", per[i]);

    return 0;
}