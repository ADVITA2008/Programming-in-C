#include <stdio.h>
#include <math.h>

int main() {
	int n, i;
	double values[100];
	double sum = 0, sumSquare = 0;
	double mean, variance, deviation;

	printf("Enter the number of values: ");
	scanf("%d", &n);

printf("Enter values : ");
for (i = 0; i < n; i++) {
	scanf("%lf", &values[i]);
}

for (i= 0; i < n; i++) {
	sum = sum + values[i];
	sumSquare = sumSquare + values[i] * values[i];
}

mean = sum / n;

variance = (sumSquare / n) - (mean * mean);
deviation = sqrt(variance);


	printf("Mean = %.2lf\n", mean);
	printf("Variance = %.2lf\n", variance);
	printf("Deviation = %.2lf\n", deviation);

return 0;
}

