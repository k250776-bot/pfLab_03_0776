#include <stdio.h>

int main()
{
    int digit;
    char x;
    printf("Enter number(65-90):");//ASCII value of alphabets ranges from 65 to 90
    scanf("%d",&digit);
    printf("Integer : %d\n",digit);
    printf("Character in correspondence to digit : %c \n",digit);//pushing int datatype to character datatype; Ascii values 

    return 0;
}
