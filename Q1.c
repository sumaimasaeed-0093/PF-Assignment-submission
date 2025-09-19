#include <stdio.h>
#include <string.h>

int main(void) {
    int spent_amount, hourly_transactions, total = 0;
    char country[30];

    printf("Enter amount: ");
    scanf("%d", &spent_amount);

    printf("Enter country of Transactions:(Pakistan/UAE)\n");
    scanf("%s", country);  

    printf("Enter hourly transactions: ");
    scanf("%d", &hourly_transactions);

    total += spent_amount;
    if (total > 5000) {
        printf("Suspicious: Daily spending limit exceeded!\n");
    } else {
        printf("Not suspicious\n");
    }

    if (strcmp(country, "Pakistan") == 0 || (strcmp(country, "UAE") == 0 )){
        printf("Transaction in usual country (Pakistan)\n");
    }
    else {
        printf("Suspicious: Transaction in unusual country (%s)\n", country);
        printf("Not suspicious");
    }
    if (hourly_transactions > 3) {
        printf("Suspicious: More than 3 transactions in this hour!\n");
    }
    else{
        printf("Not suspicious");
    }
    return 0;
}
