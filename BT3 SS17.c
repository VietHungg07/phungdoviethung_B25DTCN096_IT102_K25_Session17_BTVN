#include <stdio.h>
#include <string.h>
int main (){
	char str[100];
	char str_v2[100];
	printf ("Nhap chuoi thu nhat vao ban phim: ");
	fgets (str,sizeof(str),stdin);
	str[strcspn(str, "\n")] = 0;
	printf ("Nhap chuoi thu hai vao ban phim: ");
	fgets (str_v2,sizeof(str_v2),stdin);
	str_v2[strcspn(str_v2,"\n")] = 0;
	strcat (str,str_v2);
	printf ("Chuoi sau khi noi la: %s\n",str);
	return 0;
}
