#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int area();
int main() {
    int length,width;
    scanf("%d %d",&length, &width);  
    int areaf = area(length,width);
    
    printf("The area is: %d units",areaf);
    return 0;
}
int area(int length, int width){
    int res= length * width;
    return res;
}
