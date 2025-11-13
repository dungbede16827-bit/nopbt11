#include <stdio.h>
#include <string.h>

int main () {
	char name1[100];
	char name2[50];
	
	printf("moi ban nhap vao chuoi thu nhat : ");
	fgets(name1,50,stdin);
	name1[strcspn(name1,"\n")] = '\0' ; // xoa xuong dong 
	printf("moi ban nhap vao chuoi thu hai  : ");
	fgets(name2,50,stdin);
	name2[strcspn(name2,"\n")] = '\0' ; // xoa xuong dong 
	
	strcat(name1 , name2);
	
	printf("ket qua sau khi noi la %s ",name1);
	
	return 0;
}
