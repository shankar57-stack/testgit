#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

bool isPanagram(const char *s) {
    int mask = 0;
    for (int i = 0; s[i]; i++) {
        char c = tolower((unsigned char)s[i]);
        if (c >= 'a' && c <= 'z') {
            mask |= 1 << (c - 'a');
        }
    }
    return mask == (1 << 26) - 1;
}

int main(void) {
    printf("%s\n", isPanagram("Bawds jog, flick quartz, vex nymph") ? "true" : "false");
    printf("%s\n", isPanagram("sdfs") ? "true" : "false");
    return 0;
}