#include <stdio.h>
#include <string.h>

int main () {
	int choice;
	char name[50];
	printf("moi ban nhap vao mot chuoi bat ky : ");
	fgets(name,50,stdin);
	

	
	while (1) {
		
		printf("1. in ra chuoi voi toan bo ky tu duoc chuyen thanh chu hoa  \n");
		printf("2. in ra chuoi voi toan bo ky tu duoc chuyen thanh chu thuong  \n");
		
		printf("moi ban chon lua chon 1 hoac 2 :  ");
		scanf("%d",&choice);
		
		switch (choice) {
			case 1: 
			for(int i = 0; i < strlen(name) ; i++) {
				if(name[i] >= 'a' && name[i] <= 'z') {
						name[i] = name[i] -32;
				}
			
			}
			printf(" chuoi sau khi duoc chuyen thanh chu hoa la : %s",name);
			break;
			
			case 2:
				for(int i = 0; i < strlen(name) ; i++) {
						if(name[i] >= 'A' && name[i] <= 'Z') {
							name[i] = name[i] + 32;
			}
			}
			printf(" chuoi sau khi duoc chuyen thanh chu thuong la : %s",name);
			break;
			
		}
			if(choice !=2 ) 
			break;
		} 
			
	 
	
	
	
	return 0;
}
