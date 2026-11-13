#include<stdio.h>
int main()
{
	int choice,quantity;
	int total=0;
	do
	{
		printf("\n========== RESTAURANT MENU ==========\n");
		printf("ITEM NAME          PRICE PER QUANTITY\n");
        printf("1. Pizza          - Rs. 200\n");
        printf("2. Burger         - Rs. 100\n");
        printf("3. Sandwich       - Rs. 80\n");
        printf("4. Pasta          - Rs. 150\n");
        printf("5. French Fries   - Rs. 90\n");
        printf("6. Dosa           - Rs. 70\n");
        printf("7. Paneer Roll    - Rs. 120\n");
        printf("8. Cold Coffee    - Rs. 60\n");
        printf("9. Exit and Print Bill\n");
        
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 8)
        {
            printf("Enter quantity: ");
            scanf("%d", &quantity);

            switch (choice)
            {
                case 1:
                    total += 200 * quantity;
                    break;

                case 2:
                    total += 100 * quantity;
                    break;

                case 3:
                    total += 80 * quantity;
                    break;

                case 4:
                    total += 150 * quantity;
                    break;

                case 5:
                    total += 90 * quantity;
                    break;

                case 6:
                    total += 70 * quantity;
                    break;

                case 7:
                    total += 120 * quantity;
                    break;

                case 8:
                    total += 60 * quantity;
                    break;
            }

            printf("Item added successfully!\n");
        }
        else if (choice != 9)
        {
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 9);

    printf("\n========== FINAL BILL ==========\n");
    printf("Total Amount = Rs. %d\n", total);
    printf("Thank you for visiting!\n");

    return 0;
}
