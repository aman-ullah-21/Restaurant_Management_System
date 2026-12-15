
// Common part: 
#include <stdio.h>
#include <string.h>

#define MAX_FOOD 5
#define MAX_ORDER 100

struct Food
{
char name[30];
float price;
};

struct Order
{
int id;
char customer[50];
int quantity[MAX_FOOD];
float subtotal;
float discount;
float vat;
float total;
};

struct Food menu[MAX_FOOD] =
{
{"Burger", 250},
{"Pizza", 500},
{"Pasta", 300},
{"Sandwich", 150},
{"Coffee", 100}
};

struct Order orders[MAX_ORDER];
int orderCount = 0;
int nextOrderID = 1;
// Function declarations
void displayMenu();
void takeOrder();
void calculateBill(struct Order *o);
void displayOrder(struct Order o);
void searchOrder();
void updatePrice();
void saveOrder(struct Order o);


// Written by: Ragib Sindid Priam (2631108042)
// Display food menu
void displayMenu()
{
int i;
printf("\n========== FOOD MENU ==========\n");
for(i = 0; i < MAX_FOOD; i++)
{
printf("%d. %-15s Tk. %.2f\n",
i + 1, menu[i].name, menu[i].price);
}
printf("===============================\n");
}
// Update food price
void updatePrice()
{
int choice;
float newPrice;
displayMenu();
printf("Enter food number to update: ");
scanf("%d", &choice);
if(choice < 1 || choice > MAX_FOOD)
{
printf("Invalid food choice!\n");
return;
}
printf("Enter new price: ");
scanf("%f", &newPrice);
if(newPrice <= 0)
{
printf("Invalid price!\n");
return;
}
menu[choice - 1].price = newPrice;
printf("\nFood price updated successfully!\n");
}


// Written by: Abdur Rahman Jabir (2631530642)

// Take customer order
void takeOrder()
{
    int i, choice;
    struct Order *o;
    if (orderCount >= MAX_ORDER)
    {
        printf("\nOrder limit reached!\n");
        return;
    }
    o = &orders[orderCount];
    o->id = nextOrderID;
    printf("\nEnter customer name: ");
    scanf(" %49[^\n]", o->customer);
    for (i = 0; i < MAX_FOOD; i++)
    {
        o->quantity[i] = 0;
    }
    displayMenu();
    printf("How many different food items? ");
    scanf("%d", &choice);
    if (choice < 1 || choice > MAX_FOOD)
    {
        printf("Invalid number of food items!\n");
        return;
    }
    for (i = 0; i < choice; i++)
    {
        int foodChoice, qty;
        printf("\nEnter food number: ");
        scanf("%d", &foodChoice);
        if (foodChoice < 1 || foodChoice > MAX_FOOD)
        {
            printf("Invalid food choice!\n");
            i--;
            continue;
        }
        printf("Enter quantity: ");
        scanf("%d", &qty);
        if (qty <= 0)
        {
            printf("Invalid quantity!\n");
            i--;
            continue;
        }
        o->quantity[foodChoice - 1] += qty;
    }
    calculateBill(o);
    printf("\nOrder placed successfully!\n");
    displayOrder(*o);
    saveOrder(*o);
    orderCount++;
    nextOrderID++;
}



// Written by: Rakin Muhtasim (2633410042)

// Calculate bill
void calculateBill(struct Order *o)
{
    int i;
    o->subtotal = 0;
    for(i = 0; i < MAX_FOOD; i++)
    {
        o->subtotal +=
            menu[i].price * o->quantity[i];
    }
    // 10% discount for bills of Tk. 1000 or more
    if(o->subtotal >= 1000)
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
// Display order details
void displayOrder(struct Order o)
{
    int i;
    printf("\n========== ORDER DETAILS ==========\n");
    printf("Order ID: %d\n", o.id);
    printf("Customer: %s\n", o.customer);
    printf("\nFood             Qty       Price\n");
    for(i = 0; i < MAX_FOOD; i++)
    {
        if(o.quantity[i] > 0)
        {
            printf("%-16s %-9d Tk. %.2f\n",
                   menu[i].name,
                   o.quantity[i],
                   menu[i].price * o.quantity[i]);
        }
    }
    printf("----------------------------------\n");
    printf("Subtotal:       Tk. %.2f\n", o.subtotal);
    printf("Discount:       Tk. %.2f\n", o.discount);
    printf("VAT (5%%):       Tk. %.2f\n", o.vat);
    printf("Total Bill:     Tk. %.2f\n", o.total);
    printf("==================================\n");
}

// Written by: Aman Ullah (2632198042)
// Search order by ID
void searchOrder()
{
           int i, id, found = 0;

           if(orderCount == 0)
           {
                      printf("\nNo orders available!\n");
                      return;
           }

           printf("\nEnter order ID: ");
           scanf("%d", &id);

           for(i = 0; i < orderCount; i++)
                      {
                                 if(orders[i].id == id)
                                 {
                                            displayOrder(orders[i]);
                                            found = 1;
                                            break;
                                 }
                      }
           if(found == 0)
           {
                      printf("\nOrder not found!\n");
           }
}
// Save order to file
void saveOrder(struct Order o)
{
           FILE *fp;

           fp = fopen("orders.txt","a");

           
}


// Written by: Aysha Afzal Vabna (2631314642)

// Main function
int main()
{ int choice;
    do
    {   printf("\n===== RESTAURANT MANAGEMENT =====\n");
        printf("1. Display Food Menu\n");
        printf("2. Take Customer Order\n");
        printf("3. Search Order\n");
        printf("4. Update Food Price\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {   case 1:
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
                break; }
    } 
 while (choice != 5);
 return 0;
}

