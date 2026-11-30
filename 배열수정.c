#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100
void swap(int* a, int* b) {
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}
void selectionSort(int* array, int size)
{
	int most;

	for (int i = 0; i < size - 1; i++) {
		most = i;
		for (int j = i + 1; j < size; j++) {
			if (array[most] < array[j]) {
				most = j;
			}
		}
		swap(&array[i], &array[most]);
	}
}
int main()
{
	int number[SIZE] = { 0 };
	int most;
	int temp;
	srand(time(NULL));