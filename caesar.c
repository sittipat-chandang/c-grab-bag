#include <stdio.h>

char *encryption_CC(char *plaintext, int key) {
    for (int i = 0; plaintext[i] != '\0'; i++) {
        char start, end;

        if (plaintext[i] <= 'z' && plaintext[i] >= 'a') { start = 'a'; end = 'z'; }
        else if (plaintext[i] <= 'Z' && plaintext[i] >= 'A') { start = 'A'; end = 'Z'; }
        else { continue; }

        plaintext[i] = (plaintext[i] + key) % end;  // Wrap around behavior.
        
        if (plaintext[i] < start) plaintext[i] += start - 1;
    }
    return plaintext;
}

int main() {
    char *string = "";
    
    printf("Input something:");
    scanf("%s", string);
    printf("%s\n", encryption_CC(string, 3));
}
