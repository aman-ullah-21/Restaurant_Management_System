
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

 


