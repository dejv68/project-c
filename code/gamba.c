#include <stdio.h>
#include <stdlib.h>

int game();  //choose game mode
int coin();  //coin flip game
int gnum();  //guess number
int betv();  // bet value
int usrg();  //user input

int main() {
	int money = 500, bet, mode, coinf, betval, usrgues;  //int all things
	int numg;
	printf("Welcome, good luck\n");

	while (money > 0) {
	    printf("Credit: %d\n", money);
	    mode = game();
	    
	    //mode 0 exit
	    if (mode == 0) {
		printf("Finnal credit: %d\n", money);
		return 0;
		exit;
	    }
	    
	    //mode 1 coin flip
	    else if (mode == 1) {

		coinf = coin();  //coinf = coin() 
	   	betval = betv();  //betval = betv()
		printf("1 = heads\n2 = tails\n");  //asks user to choose
		usrgues = usrg();  //usrgues = usrg()
		usrgues = usrgues - 1;  //subtracks 1 to user gues

			if (coinf == usrgues) {
	    	    printf("You won!!\n");
	    	    money = money + betval;
			}
			else if(coinf != usrgues) {
			    printf("Better luck next time\n");
		    	money = money - betval;
		    }

	    }
	    
	    //mode 2 Guess number
	    else if (mode == 2) {
		numg = gnum();
		usrgues = usrg();
			if (usrgues == numg) {
			    printf("Good guess\n");
			    money = money + 500;
			}
			else if (usrgues != numg) {
			    printf("Wrong guess\n");
			    money = money - 200;
			}

	    }

	}
	printf("Finnal credit: %d\n", money);
	return 0;
}

int game() {
	int mode;
	printf("\nChose your game: \n");
	printf("0.Exit\n1.Coin flip\n2.Guess number\n");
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

int gnum() {
    int num = rand() % 11;
    printf("Guess number between 0-10\n");
    return num;
}

