#include <stdio.h>

int main()
{
    int course1,course2,course3;
    float total_marks;
    float percentage_of_your_result;
    float percentage;
    
    printf("Enter your Basic Math marks:");
    scanf("%d",&course1);
    printf("Enter your Mathematics marks:");
    scanf("%d",&course2);
    printf("Enter your English marks:");
    scanf("%d",&course3);
    
    total_marks=course1+course2+course3;.//suming courses marks
    percentage_of_your_result=total_marks/300;//sum of marks divide by 300 ; each of 100 marks
    percentage=percentage_of_your_result*100;
    
    printf("-------Result---------\n");
    printf("|Total marks : %.2f|\n",total_marks);//escape sequence \n for newline after printing it.
    printf("|Percentage : %.2f%% |\n",percentage);
    printf("----------------------\n");

    return 0;
}
