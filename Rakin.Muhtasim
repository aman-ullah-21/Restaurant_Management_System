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
