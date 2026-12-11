#include <stdio.h>

void exerc1(void) {
	int n, r, abs_r;
	double x;
	x = 1.0;
	printf("input n, r : ");
	scanf("%d%d", &n, &r);

	if (r < 0) abs_r = -r;
	else abs_r = r;

	for (int i = 0; i < r, i++){
		x *= n;
	}
	if (r < 0) x = 1.0 / x;
	printf("%d의 %d승은 %d 입니다.", n, r, x);
}
void exerc2(void) {
	int n, result;
	result = 1;
	printf("input n : ");
	scanf("%d", &n);
	for(int i = n; i > 0; i--) result *= i;
	printf("%d factorial = %d입니다.", n, result);
}
void exerc3(void) {
	int n;
	int n_1, n_2, result;
	n_2 = 0;
	n_1 = 1;
	printf("input n : ");
	scanf("%d", &n);

	if (n == 0) result = n_2;
	else if (n == 1) result = n_1;
	else {
		for (int i = 2; i<=n; i++) {
			result = n_1 + n_2;
			n_2 = n_1;
			n_1 = result;
		}
	}
	printf("%d 번째 숫자는 %d 입니다.", n, result);
}
void exerc4(void) {
	int sum;
	double avg;
	int score;
	int i = 0;
	while (1) {
		printf("input score : ");
		scanf("%d", &score);
		if (score == -1) break;
		sum += score;
		i++;
	}
	avg = sum / (double)i;
	printf("avg = %lf\n", avg);
}
void exerc5(void) {
	int sum;
	double avg;
	int score;
	int i = 0;
	while (1) {
		printf("input score : ");
		scanf("%d", &score);
		if (score == -1) continue;
		sum += score;
		i++;
		printf("run\n");
	}
	avg = sum / (double)i;
	printf("avg = %lf\n", avg);
}
int main()
{
	exerc5();
	return 0;
}