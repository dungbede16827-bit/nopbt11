#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; 

    int n = strlen(s);
    int start = 0;          
    int len = 0;            
    int maxLen = 0;         
    int startMax = -1;     

    for (int i = 0; i <= n; i++) {
        
        if (s[i] == ' ' || s[i] == '\0') {
            if (len > 0) { 
                if (len > maxLen) {
                    maxLen = len;
                    startMax = start;
                }
                len = 0; 
            }
        } else {
            if (len == 0)
                start = i; 
            len++;
        }
    }

    if (maxLen > 0) {
        char longest[100];
        strncpy(longest, s + startMax, maxLen);
        longest[maxLen] = '\0';
        printf("Tu dai nhat: \"%s\" (do dai = %d)\n", longest, maxLen);
    } else {
        printf("Khong co tu nao trong chuoi!\n");
    }

    return 0;
}

