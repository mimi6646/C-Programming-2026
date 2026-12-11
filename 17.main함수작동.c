#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

void generateRandom(int arr[], int n);
void printArray(int arr[], int n);
int countEven(int arr[], int n);
int countOdd(int arr[], int n);
int findMax(int arr[], int n);
int findMin(int arr[], int n);
void printMultiplesOf10(int arr[], int n);
double getAverage(int arr[], int n);

//난수 생성
void generateRandom(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100 + 1;
}

// 배열 출력
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%4d", arr[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    if (n % 10 != 0) printf("\n");
}

int countEven(int arr[], int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] % 2 == 0) cnt++;
    return cnt;
}

int countOdd(int arr[], int n) {
    return n - countEven(arr, n);
}

int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max) max = arr[i];
    return max;
}

int findMin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < min) min = arr[i];
    return min;
}

void printMultiplesOf10(int arr[], int n) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 10 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) printf("없음");
    printf("\n");
}

double getAverage(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return (double)sum / n;
}

int main() {
    int data[SIZE];

    srand(time(0));

    generateRandom(data, SIZE);

    printf("생성된 난수:\n");
    printArray(data, SIZE);

    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}