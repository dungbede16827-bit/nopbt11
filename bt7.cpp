#include <stdio.h> 
#include <string.h>
int main () {
	
	char chareter1[100];
	char chareter2[100];
	
    printf("Nhap chuoi thu nhat : ");
    fgets(chareter1, sizeof(chareter1), stdin);
    chareter1[strcspn(chareter1, "\n")] = '\0'; 
    
    printf("Nhap chuoi thu hai : ");
    fgets(chareter2, sizeof(chareter2), stdin);
    chareter2[strcspn(chareter2, "\n")] = '\0'; 
    
    char *p = strstr(chareter1,chareter2);
    
    if(p != NULL ) {
    	printf (" B  co la chuoi cua A  ");
	} else {
		
		printf (" B  khong la chuoi cua A  ");
	}
	
	
	
	return 0;
}
