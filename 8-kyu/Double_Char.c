#include <stdio.h>
#include <string.h>

char* double_char(const char *string, char *doubled) {
    int j = 0;
    for (int i = 0; string[i] != '\0'; i++) {
        doubled[j++] = string[i];
        doubled[j++] = string[i];
    }
    doubled[j] = '\0'; // Null-terminate the doubled string
    return doubled;
}