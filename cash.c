#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int change;
    int quarter = 25;
    int dime = 10;
    int nickel = 5;
    int penny = 1;

    int amountquarter = 0;
    int amountdime = 0;
    int amountnickel = 0;
    int amountpenny = 0;

    do
    {
        change = get_int("Change owed: ");
    }
    while (change <= 0);

    if (change >= quarter)
    {
        amountquarter = change / quarter;
        change = change % quarter;
    }

    if (change >= dime)
    {
        amountdime = change / dime;
        change = change % dime;
    }

    if (change >= nickel)
    {
        amountnickel = change / nickel;
        change = change % nickel;
    }

    if (change >= penny)
    {
        amountpenny = change / penny;
        change = change % penny;
    }

    int finalsum = amountquarter + amountdime + amountnickel + amountpenny;

    printf("%i \n", finalsum);
}