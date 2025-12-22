#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int toSeconds();
int main() {
    toSeconds();
       
    return 0;
}
int toSeconds(int hours,int minutes, int seconds){
    
    scanf("%d %d %d",&hours,&minutes,&seconds);
    int res=hours*3600+minutes*60+seconds;
    printf("Total seconds: %d", res);
    return 0;
}
