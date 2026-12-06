#include <stdio.h>

int main() {
int i, j, n;
	int a[5][5];
scanf("%d", &n);

for(i = 0; i < n; i++) {
	for(j = 0; j < n; j++) {
		scanf("%d", &a[i][j]);
	}
}
for(i = 0; i < n; i++) {
	for(j = 0; j < n; j++) {
		printf("%d ", a[j][i]);
	} printf("\n");
}
    
    
    
    
	return 0;
}
