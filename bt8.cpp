#include <stdio.h>
#include <math.h>
int main(){
	int number = 12345;
	int race1 = number % 10;
	int race2 = (number/10) % 10;
	int race3 = ( number/100) % 10;
	int race4 = (number/1000) % 10; 
	int race5 = (number/10000) % 10;

	
	int alpha2 = race1 * 10 + race2;
	int alpha3 = alpha2 * 10 + race3;
	int alpha4 = alpha3 * 10 + race4;
	int alpha5 = alpha4 * 10 + race5;
	printf("\nDon vi: %d",race1);
	printf("\nChuc: %d",race2);
	printf("\nTram: %d",race3);
	printf("\nNghin: %d",race4);
	printf("\nChuc nghin: %d",race5);
    printf("\nLan 1: %d",alpha2);
    printf("\nLan2: %d",alpha3);
    printf("\nLan3: %d",alpha4);
    printf("\nResult: %d",alpha5);
}
