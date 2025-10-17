#include <stdio.h>
#include <math.h> 
int main(){
	int a,b,c,s;
	a = 12;
	b = 24;
	c = 66;
	s = pow(a,3) + pow(a,2) + 2*c + sqrt(a+b-c);
	printf("\nSo nguyen 1: %d",a);
	printf("\nSo nguyen 2: %d",b);
	printf("\nSo nguyen 3: %d",c);
	printf("\nS: %d",s);
}
