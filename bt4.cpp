#include<stdio.h>
#include<string.h>
void deletee(char str[] , char ch) {
	int len = strlen(str);
    int i, j = 0;
    char result[100];

	for (i = 0; i < len; i++) {
        if (str[i] != ch) {
            result[j++] = str[i];
        }
    }
    result[j] = '\0'; // ket thúc chuoi
 
    printf("Chuoi sau khi xoa '%c' la: %s\n", ch, result);
}
int main () {
	char name[50],deletename; 
	
	printf("moi ban nhap chuoi tu ban phim : ");
	fgets(name, 50, stdin);
	
	name[strcspn(name, "\n")] = '\0';
	
	printf("nhap vao ky tu can xoa : ");
	scanf("%c",&deletename);
	
	deletee(name,deletename);
	
	return 0;
}
