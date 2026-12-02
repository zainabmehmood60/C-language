#include <stdio.h>

int main()
{
    int age;
    int ticketPrice;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 5)
    {
        ticketPrice = 0;
    }
    else if (age <= 12)
    {
        ticketPrice = 200;
    }
    else if (age <= 18)
    {
        ticketPrice = 300;
    }
    else
    {
        ticketPrice = 500;
    }

    printf("\n----- Cinema Ticket -----\n");
    printf("Your Age: %d\n", age);
    printf("Ticket Price: Rs. %d\n", ticketPrice);

    return 0;
}