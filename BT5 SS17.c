#include <stdio.h>
#include <string.h>
int main (){
	char str[100],str_v2[100];
	printf ("Moi ban nhap chuoi thu nhat: ");
	fgets (str,sizeof(str),stdin);
	str[strcspn(str,"\n")] = 0;
	printf ("Moi ban nhap chuoi thu hai: ");
	fgets (str_v2,sizeof(str_v2),stdin);
	str_v2[strcspn(str_v2,"\n")] = 0;
	if (strcmp(str,str_v2)==0){
		printf ("Giong nhau!");
	}else{
		printf ("Khac nhau!");
	}return 0;
}

