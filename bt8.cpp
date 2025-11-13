#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main () {
	
	char password[100] ;
	printf("tao mat khau : ");
	fgets(password,100,stdin);
	
	password[strcspn(password,"\n")] = '\0';
	int len = strlen(password);
	
	int hasUpper = 0;  // co chu hoa
    int hasLower = 0;  // co chu thuong?
    int hasDigit = 0;  // có chu so
    int hasSpecial = 0; // ky tu dac biet
	
	for(int i = 0 ; i < len ; i++) {
		
		if (isupper(password[i])) { // tra ve true neu la chu hoa
		hasUpper=1;
	 } else if (islower(password[i])) { // tra ve true nau la chu thuong
            hasLower = 1;
     }    else if (isdigit(password[i])) { // true neu la so
            hasDigit = 1;
      }  else {
	  
            hasSpecial = 1; // ky tu dac biet
    }
}
    
    if (len >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {
    	 printf("Hop le\n");
	} else {
		printf("Khong hop le\n");
	}
        
       
    

	
	return 0;
}
