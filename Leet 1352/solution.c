#include <stdlib.h>


typedef struct {
    int* data;
    size_t size;
    size_t cap;
} ProductOfNumbers;


static void push(ProductOfNumbers* obj, int val) {
    if (obj->size == obj->cap) {
        size_t new_cap = obj->cap ? obj->cap * 2 : 4;
        int* new_data = realloc(obj->data, new_cap * sizeof *new_data);

        if (!new_data) {
            return;
        }

        obj->data = new_data;
        obj->cap = new_cap;
    }

    obj->data[obj->size++] = val;
}


ProductOfNumbers* productOfNumbersCreate() {
    ProductOfNumbers* obj = malloc(sizeof *obj);

    if (!obj) {
        return NULL;
    }

    obj->size = 0;
    obj->cap = 0;
    obj->data = NULL;

    return obj;
}


void productOfNumbersAdd(ProductOfNumbers* obj, int num) {
    if(num == 0) {
        obj->size = 0;
        return;
    }

    if (obj->size > 0) {
        push(obj, obj->data[obj->size - 1] * num);
    } else {
        push(obj, num);
    }
}


int productOfNumbersGetProduct(ProductOfNumbers* obj, int k) {
    if( k > obj->size ) {
        return 0;
    }

    size_t last = obj->size - 1;

    if (k == obj->size) {
        return obj->data[last];
    }

    return obj->data[last] / obj->data[last - k];
}


void productOfNumbersFree(ProductOfNumbers* obj) {
    if(!obj) {
        return;
    }

    free(obj->data);
    free(obj);
    obj = NULL;
}

/**
 * Your ProductOfNumbers struct will be instantiated and called as such:
 * ProductOfNumbers* obj = productOfNumbersCreate();
 * productOfNumbersAdd(obj, num);

 * int param_2 = productOfNumbersGetProduct(obj, k);

 * productOfNumbersFree(obj);
*/
