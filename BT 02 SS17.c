#include <stdio.h>
#include <string.h>
int main (){
	int choice;
	char str[100];
	do{
	printf ("\n-----MENU-----\n");
	printf ("1. Chuyen chuoi nhap vao thanh chu hoa.\n");
	printf ("2. Chuyen chuoi nhap vao thanh chu thuong.\n");
	printf ("3. Thoat.\n");
	printf ("Moi ban lua chon: ");
	scanf ("%d",&choice);
	getchar();
	if (choice == 3){
		printf ("Ket thuc chuong trinh.\n");
	}break;
	printf ("Moi ban nhap chuoi: ");
	fgets (str, sizeof(str),stdin);
	str[strcspn(str,"\n")] = '\0';
	int len = strlen(str);
	switch (choice){
		case 1:
			for ( int i = 0; i < len ; i++ ){
				if (str[i] >= 'a' && str[i] <= 'z'){
					str[i] = str[i] - 32;
				}
			}printf ("Chuoi chu hoa la: %s",str);
		break;	
		
		case 2: 
			for (int i = 0; i < len ; i++){
				if (str[i] >= 'A' && str[i] <= 'Z'){
					str[i] = str[i] + 32;
				}
			}printf ("Chuoi chu thuong la: %s",str);
		break;
		 
		default:
			printf ("Lua chon khong hop le! Vui long chon lai.");
		break;	
	}}while (choice != 3);
	return 0;
}
