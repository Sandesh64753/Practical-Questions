//Write a program to store roll numbers of student array who attended training programs in sorted order. Write a function for searching whether a particular student attended a training program or not, using Binary search.

#include <stdio.h>

void binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid, found = 0;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            printf("Student with roll number %d attended the training program.\n", key);
            found = 1;
            break;
        } else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    if (!found)
        printf("Student with roll number %d did NOT attend the training program.\n", key);
}

int main() {
    int n, i, key;
    int arr[50];

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter roll numbers of students in sorted order:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter roll number to search: ");
    scanf("%d", &key);

    binarySearch(arr, n, key);
    return 0;
}