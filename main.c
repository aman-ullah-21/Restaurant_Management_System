
// Common part: 



// Written by: Ragib Sindid Priam (2631108042)



// Written by: Abdur Rahman Jabir (2631530642)




// Written by: Rakin Muhtasim (2633410042)

// Calculate bill
void calculateBill(struct Order *o)
{
    int i;
    o->subtotal = 0;
    for (i = 0; i < MAX_FOOD; i++)
    {
        o->subtotal += o->itemPrice[i] * o->quantity[i];
    }
    // 10% discount for bills of Tk. 1000 or more
    if (o->subtotal >= 1000)
    {
        o->discount = o->subtotal * 0.10;
    }
    else
    {
        o->discount = 0;
    }
    // 5% VAT after discount
    o->vat = (o->subtotal - o->discount) * 0.05;
    o->total = o->subtotal - o->discount + o->vat;
}




// Written by: Naureen Mahmud Eshita (2633169042)




// Written by: Aman Ullah (2632198042)

    


// Written by: Aysha Afzal Vabna (2631314642)
// Main function
int main()
{
    int choice;
    do
    {
        printf("\n===== RESTAURANT MANAGEMENT =====\n");
        printf("1. Display Food Menu\n");
        printf("2. Take Customer Order\n");
        printf("3. Search Order\n");
        printf("4. Update Food Price\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");
            clearInputBuffer();
            choice = 0;
            continue;
        }
        clearInputBuffer();

        switch (choice)
        {
            case 1:
                displayMenu();
                break;
            case 2:
                takeOrder();
                break;
            case 3:
                searchOrder();
                break;
            case 4:
                updatePrice();
                break;
            case 5:
                printf("\nThank you for visiting!\n");
                break;
            default:
                printf("\nInvalid menu choice!\n");
                break;
        }
    } while (choice != 5);

    return 0;
}
 


