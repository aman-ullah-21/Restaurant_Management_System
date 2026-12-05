/*
-----------------------------------------------------
           Restaurant_Management_System
----------------------------------------------------- 
*/


// Common part: 



// Ragib's part:



// Jabir's part:
/*
// Take customer order
void takeOrder()
{
 int i, choice;
 struct Order *o;
 if(orderCount >= MAX_ORDER)
 {
 printf("\nOrder limit reached!\n");
 return;
 }
 o = &orders[orderCount];
 o->id = nextOrderID;
 printf("\nEnter customer name: ");
 scanf(" %49[^\n]", o->customer);
 for(i = 0; i < MAX_FOOD; i++)
 {
 o->quantity[i] = 0;
 }
 displayMenu();
 printf("How many different food items? ");
 scanf("%d", &choice);
 if(choice < 1 || choice > MAX_FOOD)
 {
 printf("Invalid number of food items!\n");
 return;
 }
 for(i = 0; i < choice; i++)
 {
 int foodChoice, qty;
 printf("\nEnter food number: ");
 scanf("%d", &foodChoice);
 if(foodChoice < 1 || foodChoice > MAX_FOOD)
 {
 printf("Invalid food choice!\n");
 i--;
 continue;
 }
 printf("Enter quantity: ");
 scanf("%d", &qty);
 if(qty <= 0)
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
*/



// Rakin's part:



// Eshita's part:



// Aman's part: 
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


// Ayesha's part:



