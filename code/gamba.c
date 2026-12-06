#include <stdio.h>
#include <stdlib.h>

int game();  //choose game mode
int coin();  //coin flip game
int betv();  // bet value

int main() {
	int money = 500, bet, mode, coinf, betval;
	printf("Welcome, good luck\n");

	while (money > 0) {
	    printf("You have %d money\n", money);
	    mode = game();

	    if (mode == 0) {
		return 0;
		exit;
	    }

	    if (mode == 1) {
		coinf = coin();  //coinf = coin() 
	    	betval = betv();  //betval = betv()
	    	if (coinf == 1) {
	    	    printf("You won!!\n");
	    	    money = money + betval;
		}
		else if(coinf == 0) {
		    printf("Better luck next time\n");
		    money = money - betval;
	    	}
	    }
	
	}
	return 0;
}

int game() {
	int mode;
	printf("\nChose your game: \n");
	printf("0.Exit\n1.Coin flip\n");
	scanf("%d", &mode);
	return mode;
}

int coin() {
	int flip = rand() % 2;
	int answ;	
	return flip;
}

int betv() {
    int bet;
    printf("How much do you want to bet: \n");
    scanf("%d", &bet);
    return bet;
}
