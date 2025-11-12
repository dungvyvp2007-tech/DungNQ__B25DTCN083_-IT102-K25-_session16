#include<stdio.h>
#include<string.h>

int main(){
	char string[]="Hello";
	int i;
	printf("Chuoi :%s\n", string);
	printf("Cac ky tu trong chuoi :");
	
	for (i=0;i<strlen(string);i++){
		printf("%c",string[i]);
		if(i<strlen(string)-1){
			printf(" ");
		}
	}
}
