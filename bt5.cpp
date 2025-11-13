#include <stdio.h> 
#include <string.h>
#include <ctype.h>
int main () {
	
	char str1[50];
	char str2[50];	
	int flag=1;
	printf("nhap vao chuoi thu nhat : ");
	fgets(str1,50,stdin);
		str1[strcspn(str1,"\n")] = '\0' ;

	printf("nhap vao chuoi thu hai : ");
	fgets(str2,50,stdin);
	
	str2[strcspn(str2,"\n")] = '\0' ;
	if(strlen(str1) != strlen(str2)) {
		printf("hai bien khong bang nhau ");
		flag=0;
	} else {
		for(int i = 0; i < strlen(str1) ; i++) {
			if (toupper(str1[i]) != toupper(str2[i])) {
				flag=0;
		}
		}
	}
	if (flag==1) {
		printf("day la 2 chuoi giong nhau");
	} else {
		printf("2 chuoi khong giong nhau");
	}
	
	
	return 0;
}
