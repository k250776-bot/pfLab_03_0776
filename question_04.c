#include<stdio.h>

int main(){
    float bsc_income,hr_allow,dearness_allow,total_allow,final_income;

    printf("Enter salary:");//asking user for income
    scanf("%f",&bsc_income);//storing it in float data type , its precision is about (6)

    hr_allow=bsc_income*0.10;//10% of basic salary
    dearness_allow=bsc_income*0.05;//5% of basic salary

    total_allow=hr_allow+dearness_allow;//adding individual allowances
    final_income=total_allow+bsc_income;//adding benefits to basic salary

    printf("---Salary Sheet--- \n");
    printf("Basic Salary = %.0f \n",bsc_income);
    printf("Total Allowance = %.1f \n",total_allow);
    printf("Gross Salary = %.2f \n",final_income);//.2f means ,we restrict it upto two decimals

    return 0;
}
