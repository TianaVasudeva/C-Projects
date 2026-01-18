#include <stdio.h>

int main (){ 
    int ch , c = 0 , n500 ,n200 ,n100;
    float amount , bal = 5000;
    do 
    {
        printf("\n\t\tWelcome To My ATM");
        printf("\nEnter your choice :-");
        printf("\n1. Show Balance");
        printf("\n2. Deposit");
        printf("\n3. Withdraw Money");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
            printf("\nYour Balance is. %.2f",bal);
            break;
            case 2:
            printf("\nEnter Deposit Amount");
            scanf("%f",&amount);
            if(amount>0)
            {
                bal = bal + amount;
                printf("\nDeposit Successfully!!");
                printf("\nYour Balance is %.2f",bal);
            }
            else
            {
                printf("\nplease enter valid amount");
            }
            break;
            case 3:
            printf("\nenter your withdraw amount");
            scanf("%f",&amount);
            if(amount > 0 && amount <= bal)
            {
                bal = bal - amount;
                n500 = amount / 500;
                amount = (int)amount % 500;
                n200 = amount / 200;
                amount = (int)amount % 200;
                n100 = amount / 100;
                amount = (int)amount % 100;
                printf("\nNotes of 500 count is %d",n500); 
                printf("\nNotes of 200 count is %d",n200); 
                printf("\nNotes of 100 count is %d",n100); 
                printf("\nYour withdraw amount is %.2f",bal);

            }
            else
            {
                printf("\nunable to process your request");
            }
            break;
        }
    }
    while(c == 0);
    return 0;
}
