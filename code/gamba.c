#include <stdio.h>
#include <stdlib.h>

int game();  //choose game mode
int coin();  //coin flip game
int betv();  // bet value
int usrg();  //user input

int main() {
	int money = 500, bet, mode, coinf, betval, usrgues;  //int all things
	printf("Welcome, good luck\n");

	while (money > 0) {
	    printf("Credit: %d\n", money);
	    mode = game();

	    if (mode == 0) {
		printf("Finnal credit: %d\n", money);
		return 0;
		exit;
	    }

	    if (mode == 1) {
		coinf = coin();  //coinf = coin() 
	    	betval = betv();  //betval = betv()
		printf("1 = heads\n2 = tails\n");
		usrgues = usrg();  //usrgues = usrg()
	    	if (coinf == usrgues) {
	    	    printf("You won!!\n");
	    	    money = money + betval;
		}
		else if(coinf != usrgues) {
		    printf("Better luck next time\n");
		    money = money - betval;
	    	}

	    }
	
	}
	printf("Finnal credit: %d\n", money);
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

int usrg() {
    int input;
    scanf("%d", &input);
    return input;
}

