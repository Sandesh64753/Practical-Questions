// Write a program to store roll numbers of student in array who attended a training program in random order. Write a function for searching whether a particular student attended a training program or not, using Linear search.

#include <stdio.h>

void linearSearch(int arr[], int n, int key) {
    int i, found = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Student with roll number %d attended the training program.\n", key);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Student with roll number %d did NOT attend the training program.\n", key);
}

int main() {
    int n, i, key;
    int arr[50];

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter roll numbers of students:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter roll number to search: ");
    scanf("%d", &key);

    linearSearch(arr, n, key);
    return 0;
}