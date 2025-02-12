#include <stdio.h>
#include <stdlib.h>

// Function to fill the grades array with user input
void fillGrades(int nbs, int nbc, int grades[nbs][nbc]) {
    for (int i = 0; i < nbs; ++i) {
        for (int j = 0; j < nbc; ++j) {
            printf("Enter the grade of student %d course %d: ", i + 1, j + 1);
            scanf("%d", &grades[i][j]);
        }
    }
}

// Function to find the highest grade for each course
void findHighestEachCourse(int nbs, int nbc, int grades[nbs][nbc], int highestGrades[nbc]) {
    for (int j = 0; j < nbc; ++j) {
        int max = grades[0][j];
        for (int i = 0; i < nbs; ++i) {
            if (grades[i][j] > max) {
                max = grades[i][j];
            }
        }
        highestGrades[j] = max;
    }
}

int main() {
    int nbs, nbc;
    printf("Enter the number of students then courses: ");
    scanf("%d %d", &nbs, &nbc);

    int grades[nbs][nbc];
    int highestGrades[nbc];

    fillGrades(nbs, nbc, grades);
    findHighestEachCourse(nbs, nbc, grades, highestGrades);

    // Print the highest grade for each course
    for (int j = 0; j < nbc; ++j) {
        printf("The highest grade in course %d is: %d\n", j + 1, highestGrades[j]);
    }

    return 0;
}
