#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

static bool is_prefix_string(const char* s, char** words, const size_t words_length) {
    const size_t capacity = strlen(s) + 1;
    char* buffer = malloc(capacity);

    if (!buffer) {
        return false;
    }

    size_t current_length = 0;
    buffer[current_length] = '\0';

    for (size_t i = 0; i < words_length; i++) {
        const size_t word_length = strlen(words[i]);

        if (word_length <= capacity - current_length - 1) {
            memcpy(buffer + current_length, words[i], word_length);
            current_length += word_length;
            buffer[current_length] = '\0';
        }
    }

    const bool is_prefix = strcmp(s, buffer) == 0;

    free(buffer);

    return is_prefix;

//     size_t current_length = 0;
//     for (size_t i = 0; i < words_length; i++) {
//         for (size_t j = 0; j < strlen(words[i]); j++) {
//             if (s[current_length] != words[i][j]) {
//                 return false;
//             }
//             current_length += 1;
//         }
//         if (current_length == strlen(s)) {
//             return true;
//         }
//     }
//
//     return false;
}
