#include <stdlib.h>
#include <stdbool.h>
#include <string.h>


#define MIN(a, b) ((a) < (b) ? (a) : (b))


typedef struct {
    char *data;
    size_t size;
    size_t cap;
} CharArray;


static bool char_array_push(CharArray *arr, const char val) {
    if (arr == NULL) {
        return false;
    }

    if (arr->size == arr->cap) {
        const size_t new_cap = arr->cap ? arr->cap + arr->cap / 2 + 1 : 16;
        char *new_data = realloc(arr->data, new_cap);
        if (!new_data) {
            return false;
        }

        arr->data = new_data;
        arr->cap = new_cap;
    }

    arr->data[arr->size++] = val;
    return true;
}


static size_t move_chars(CharArray* from, CharArray* to, size_t k) {
    size_t moved = 0;
    while (moved < k && from->size > 0) {
        if (!char_array_push(to, from->data[from->size - 1])) {
            break;
        }
        from->size -= 1;
        moved += 1;
    }
    return moved;
}


static char* get_tail_text(const CharArray* arr) {
    const size_t len = MIN(10, arr->size);

    char* out = malloc(len + 1);
    if (!out) {
        return NULL;
    }

    if (len > 0) {
        memcpy(out, arr->data + arr->size - len, len);
    }

    out[len] = '\0';
    return out;
}


typedef struct {
    CharArray left;
    CharArray right;
} TextEditor;


TextEditor* textEditorCreate() {
    TextEditor *self = malloc(sizeof(*self));
    if (!self) {
        return NULL;
    }

    self->left = (CharArray){0};
    self->right = (CharArray){0};

    return self;
}


void textEditorAddText(TextEditor* obj, char* text) {
    for (; *text != '\0'; text++) {
        if (!char_array_push(&obj->left, *text)) {
            return;
        }
    }
}


int textEditorDeleteText(TextEditor* obj, int k) {
    const size_t n = (size_t)k < obj->left.size ? (size_t)k : obj->left.size;
    obj->left.size -= n;
    return (int)n;
}


char* textEditorCursorLeft(TextEditor* obj, int k) {
    move_chars(&obj->left, &obj->right, (size_t)k);
    return get_tail_text(&obj->left);
}


char* textEditorCursorRight(TextEditor* obj, int k) {
    move_chars(&obj->right, &obj->left, (size_t)k);
    return get_tail_text(&obj->left);
}


void textEditorFree(TextEditor* obj) {
    if (!obj) {
        return;
    }
    free(obj->left.data);
    free(obj->right.data);
    free(obj);
}
