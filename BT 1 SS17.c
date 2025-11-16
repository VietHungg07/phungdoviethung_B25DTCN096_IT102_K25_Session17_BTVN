#include <stdio.h>
#include <string.h>
int main (){
	char str[100];

	printf ("Moi ban nhap chuoi: ");
	fgets (str,sizeof(str),stdin);	
	int n = strlen(str);
	for (int i = 0 ; i < n / 2; i++){
		if (str[i] != str[n - 1 - i]){
			printf ("Khong phai palindrome.\n");
		return 0;
		}
		
	}printf ("La palindrome.\n");
	
	
	return 0;
	
}
