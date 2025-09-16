#include <stdio.h>

int main()
{
    int x,y;
    printf("Enter two integers to be swapped:");
    scanf("%d %d",&x,&y);
    
    x=x+y;//storing sum of these two integers in x , then
    y=x-y;//substracting y from sum of two integers two get the actual x to be stored in y, then
    x=x-y;//substracting y which has the actual value of x from the sum of x+y which is stored in x 
    printf("After swapping\ninteger-1 : %d\ninteger-2 : %d",x,y);
    return 0;
}
