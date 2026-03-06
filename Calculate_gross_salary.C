/* Calculate Gross Salary */
#include<stdio.h>
int main()
{
    int basic, da, hra;
    float gross;
    printf("Enter the basic salary of employee: ");
    scanf("%d", &basic);
    da = basic*50/100.0;
    hra = basic*35/100.0;
    gross = basic + da + hra;
    printf("Gross salary: %f rupees", gross);
    return 0;
}