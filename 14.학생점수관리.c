#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10 

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printScores(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%4d점", arr[i]);
        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
    if (size % 10 != 0) {
        printf("\n");
    }
}

int main() {
    int scores[SIZE];
    int sum = 0;
    int max_score, min_score;
    double average;

    srand((unsigned int)time(NULL));

    for (int i = 0; i < SIZE; i++) {
        scores[i] = rand() % 101;
        sum += scores[i];
    }

    max_score = scores[0];
    min_score = scores[0];
    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > max_score) max_score = scores[i];
        if (scores[i] < min_score) min_score = scores[i];
    }

    average = (double)sum / SIZE;

    printf("학생 점수 목록 (정렬 전, 총 %d명)\n", SIZE);
    printScores(scores, SIZE);

    printf("최댓값 : %d점\n", max_score);
    printf("최솟값 : %d점\n", min_score);
    printf("평균   : %.2f점\n", average);

    bubbleSort(scores, SIZE);

    printf("학생 점수 목록 (버블 정렬 후 - 내림차순)\n");
    printScores(scores, SIZE);

    return 0;
}