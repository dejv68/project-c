#include <stdio.h>
#include <stdlib.h>

int game();
int coin();

int main() {
	int money = 500, bet, mode;
	printf("Hi welcome, good luck\n");

	while (money > 0) {
		mode = game();

		if (mode == 1) {
			coin();
			printf("\ndick\n");

		}
	
	}
	return 0;
}

int game() {
	int mode;
	printf("Chose your game: \n");
	printf("1.Coin flip\n");
	scanf("%d", &mode);
	return mode;
}

int coin() {
	int flip = rand() % 2;
	int answ;	
	return flip;
}

