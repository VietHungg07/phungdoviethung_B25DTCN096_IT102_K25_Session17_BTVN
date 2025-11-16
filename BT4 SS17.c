#include <stdio.h>
#include <string.h>
int main(){
	int j=0;
	char str[100];
	char x;
	printf ("Moi ban nhap chuoi: ");
	fgets (str,sizeof(str),stdin);
	str[strcspn(str,"\n")]=  0;
	printf ("Moi ban nhap phan tu muon xoa: ");
	scanf ("%c",&x);
	int n = strlen(str);
	for ( int i = 0; i < n ; i++){
		if ( str[i] != x){
			str[j++] = str[i];
		}
	}str[j] ='\0';
	printf ("Chuoi sau khi xoa la:%s",str);
	return 0;
}
