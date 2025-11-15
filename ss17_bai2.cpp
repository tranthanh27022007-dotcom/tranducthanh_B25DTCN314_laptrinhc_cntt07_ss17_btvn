#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

int main(){
	
	char str[100];
	int choice;
	
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
   	str[strcspn(str,"\n")] = '\0'; 
   	
	while(1){
	printf("\n===========MENU===========\n");
	printf("1.Chuyen thanh chu hoa:\n");
	printf("2.Chuyen thanh chu thuong:\n");
	printf("3.Thoat.\n");
	printf("Moi ban chon:");
	scanf("%d",&choice);
	
    switch(choice){
		case 1:{
			for(int i=0; i<strlen(str);i++){
				 str[i] = toupper(str[i]);
			}
			printf("Chuoi sau khi doi thanh CHU HOA la\n:%s\n",str);
			break;
		}
		case 2:{
			for(int i=0; i<strlen(str); i++){
				str[i] = tolower(str[i]);
			}
			printf("Chuoi sau khi chuyen  thanh chu thuong:%s\n",str);
			break;
		}
		case 3:{
			printf("Thoat chuong trinh.\n");
			break;
		}
		default:{
			printf("Lua chon cua ban khong hop le!!!\n");
			break;
		}
	}
}
	return 0;
}
