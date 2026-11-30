#include <stdio.h>

void hi() {
	printf("Hi\n");
}

int num (int n1,int n2) {
	int sum;
	sum = n1 + n2;
	printf("sum is: %d\n", sum);
}

void ask (int *ans1, int *ans2) {
	printf("enter two numbers: ");
	scanf("%d%d", ans1, ans2);
}

void bye();

int main() {
	int a, b;
	hi();
	ask(&a, &b);
	num(a, b);	
	bye();
	return 0;
}

void bye() {
	printf("bye\n");
}
