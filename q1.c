#include <stdio.h>

float calculateRepayment(float loan, float rate, int years, int currentYear, float extrapayment)
{
    if (years <= 0 || loan <= 0)
        return 0;

    float interest = loan * (rate / 100);
    float Totalamount = loan + interest;
    float installment = Totalamount / years;
    float total = installment + extrapayment;

    float remaining = Totalamount - total;

    printf("Year: %d Remaining Loan: %.2f  (Interest: %.2f and Installment: %.2f)\n",
           currentYear, remaining, interest, installment);

    return total + calculateRepayment(remaining, rate, years - 1, currentYear + 1, extrapayment);
}

int main()
{
    float Initialloan, rate, extrapayment;
    int year;
    char choice;

    printf("Enter Initial Amount Of Loan: ");
    scanf("%f", &Initialloan);
    printf("Enter Rate of Loan: ");
    scanf("%f", &rate);
    printf("Enter Years: ");
    scanf("%d", &year);
    printf("Do You Want to Give Extra Yearly Payment(Y/N): ");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'y')
    {
        printf("Enter Extra Payment Amount: ");
        scanf("%f", &extrapayment);
    }
    else
    {
        extrapayment = 0.0;
    }

    float totalRepayment = calculateRepayment(Initialloan, rate, year, 1, extrapayment);
    printf("Total Repayment: %.2f\n", totalRepayment);
}
