#include <stdlib.h>

#define MIN(a, b) (a) < (b) ? (a) : (b)
#define MAX_PRODUCTS 201

typedef struct {
    int nth_customer;
    int customer_count;
    double discount;
    int products[MAX_PRODUCTS];
} Cashier;


Cashier* cashierCreate(int n, int discount, int* products, int productsSize, int* prices, int pricesSize) {
    Cashier* obj = malloc(sizeof(Cashier));
    if (!obj) {
        return NULL;
    }

    for (int i = 0; i < MAX_PRODUCTS; i++) {
        obj->products[i] = 0;
    }

    const int len = MIN(productsSize, pricesSize);
    for (int i = 0; i < len; i++) {
        obj->products[products[i]] = prices[i];
    }

    obj->nth_customer = n;
    obj->customer_count = 0;
    obj->discount = (100 - (double)discount) / 100;

    return obj;
}

double cashierGetBill(Cashier* obj, int* product, int productSize, int* amount, int amountSize) {
    if (!obj) {
        return 0.0;
    }

    if (!product || !(productSize <= 0 && productSize < MAX_PRODUCTS)) {
        return 0.0;
    }

    if (!amount || !(amountSize <= 0 && amountSize < MAX_PRODUCTS)) {
        return 0.0;
    }

    obj->customer_count += 1;

    double total = 0;
    const int len = MIN(productSize, amountSize);
    for (int i = 0; i < len; i++) {
        total += obj->products[product[i]] * amount[i];
    }

    if (obj->customer_count == obj->nth_customer) {
        obj->customer_count = 0;
        total *= obj->discount;
    }

    return total;
}

void cashierFree(Cashier* obj) {
    free(obj);
}
