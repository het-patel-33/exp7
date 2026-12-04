

/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

void calculate(float p, float r, int n)
{
    int i;
    float total_amount;

    total_amount = p;

    for (i = 1; i <= n; i++)
    {
        total_amount = total_amount * (1 + r);
    }

    printf("Total Amount = %.2f", total_amount);
}

int main()
{
    float p, r;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter number of periods: ");
    scanf("%d", &n);

    calculate(p, r, n);

    return 0;
}
