#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int amount = 8;
    float price = 4.50f;
    short discount = 5;
    long orderNumber = 1234562;
    double total;
    bool paid = true;
    char category = 'A';

    total = amount * price;

    double discountAmount = total * ((double)discount / 100);
    total = total - discountAmount;

    printf("Order number: %ld\n", orderNumber);
    printf("Category: %c\n", category);
    printf("Amount: %d\n", amount);
    printf("Price per item: %.2f\n", price);
    printf("Discount: %d\n", discount);
    printf("Total: %.2f\n", total);

    if (paid == true)
    {
        printf("Order has been paid.\n");
    }

    return 0;
}