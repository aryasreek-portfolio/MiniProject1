#include <stdio.h>

int main()
{
    int choice;
    int pazhampori = 0, parippuvada = 0, samosa = 0, chaya = 0, kattan = 0;
    int qty;
    int total = 0, gst, grandtotal;

    printf("\n=====================================\n");
    printf("        WELCOME TO CHAI TALKS\n");
    printf("    Taste of Kerala in Every Bite!\n");
    printf("=====================================\n");

    do
    {
        printf("\n========== CHAI TALKS MENU ==========\n");
        printf("1. Pazham Pori      - Rs.20\n");
        printf("2. Parippu Vada     - Rs.15\n");
        printf("3. Samosa           - Rs.25\n");
        printf("4. Chaya (Tea)      - Rs.15\n");
        printf("5. Kattan Chaya (Black Tea)    - Rs.10\n");
        printf("6. View Cart\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Pazham Pori Quantity: ");
                scanf("%d", &qty);

                pazhampori =pazhampori+ qty;
                total =total + qty * 20;

                printf("%d Pazham Pori added successfully.\n", qty);
                break;

            case 2:
                printf("Enter Parippu Vada Quantity: ");
                scanf("%d", &qty);

                parippuvada =parippuvada+ qty;
                total = total+qty*15;

                printf("%d Parippu Vada added successfully.\n", qty);
                break;

            case 3:
                printf("Enter Samosa Quantity: ");
                scanf("%d", &qty);

                samosa =samosa+ qty;
                total = total+ qty * 25;

                printf("%d Samosa added successfully.\n", qty);
                break;

            case 4:
                printf("Enter Chaya Quantity: ");
                scanf("%d", &qty);

                chaya =chaya+ qty;
                total =total+ qty * 15;

                printf("%d Chaya added successfully.\n", qty);
                break;

            case 5:
                printf("Enter Kattan Chaya Quantity: ");
                scanf("%d", &qty);

                kattan =kattan+ qty;
                total =total+ qty * 10;

                printf("%d Kattan Chaya added successfully.\n", qty);
                break;

            case 6:
                printf("\n========== CHAI TALKS CART ==========\n");

                if(pazhampori > 0)
                    printf("Pazham Pori      : %d\n",pazhampori);

                if(parippuvada > 0)
                    printf("Parippu Vada     : %d\n",parippuvada);

                if(samosa > 0)
                    printf("Samosa           : %d\n",samosa);

                if(chaya > 0)
                    printf("Chaya            : %d\n",chaya);

                if(kattan > 0)
                    printf("Kattan Chaya     : %d\n",kattan);

                printf("-----------------------------\n");
                printf("Current Total : Rs.%d\n",total);
                break;

            case 7:
                printf("\nThank you for visiting CHAI TALKS!\n");
                printf("Nanni... Visit Again!\n");
                break;

            default:
                printf("\nInvalid Choice! Please try again.\n");
        }

    } while(choice != 7);

    gst =(total*18)/100;
    grandtotal = total+gst;

    printf("\n========== FINAL BILL ==========\n");
    printf("Total Amount : Rs.%d\n", total);
    printf("GST (18%%)    : Rs.%d\n", gst);
    printf("Grand Total  : Rs.%d\n", grandtotal);

    printf("\nThank you for choosing CHAI TALKS!\n");

    return 0;
}
