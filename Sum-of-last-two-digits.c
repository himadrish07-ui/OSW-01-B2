#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int sumLastDigits();
int main() {
    int a,b;
    
    scanf("%d %d",&a , &b);
    
    sumLastDigits(a,b);
    
    return 0;
}
int sumLastDigits(int a, int b){
    int fld= a%10;
    int sld=b%10;
    int sum= fld + sld;
    printf("The sum of last digits is: %d", sum);
    return 0;
}
