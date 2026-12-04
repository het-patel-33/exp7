
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

float calculate(float p, float r, int n)
{
    int i;
    float total_amount;

    total_amount = p;

    for (i = 1; i <= n; i++)
    {
        total_amount = total_amount * (1 + r);
    }

    return total_amount;
}

int main()
{
    float p, r, total;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter number of periods: ");
    scanf("%d", &n);

    total = calculate(p, r, n);

    printf("Total Amount = %.2f", total);

    return 0;
}
