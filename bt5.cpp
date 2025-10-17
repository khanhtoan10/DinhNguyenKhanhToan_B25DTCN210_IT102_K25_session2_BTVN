#include <stdio.h>
int main(){
	
    int a = 12;
    int b = 56;
    float c = 45.54f;

    
    float tong_thuc = a + b + c;

    
    int tong_nguyen = a + b + (int)c;
    printf("So nguyen 1: %d",a);
    printf("So nguyen 2: %d\n",b);
    printf("So thuc 1: %f\n",c);
    printf("Tong thuc cua a, b, c = %.2f\n", tong_thuc);
    printf("Tong phan nguyen cua a, b, c = %d\n", tong_nguyen);
}
