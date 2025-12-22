#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void split();
int main() {
    int n;
    scanf("%d",&n);
    split(n);
    return 0;
}
void split(int n){
    int a,b,c,d;
    a=n/100;
    b=n%100;
    c=b/10;
    d=b%10;
    printf("%d %d %d",a,c,d);
}
