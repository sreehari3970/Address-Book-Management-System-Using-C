#include "addressbook.h"

int pos;
int namearr[50]={0};

void searchcontact(struct adressbook *book){
	char oper;
	char search[30];
	int status=0;
	int flag=0;
	do{

	printf("Enter your choice of searching\n1-Name\n2-Phone No.\n3-Email Id\n");
	scanf(" %c",&oper);
	switch(oper){
		case '1':
			printf("Enter the Name\n");
			scanf(" %[^\n]",search);
			status=searchname(search,book);
			break;
		case '2':
			printf("Enter Phone No:\n");
			scanf(" %[^\n]",search);
			status=searchphone(search,book);
			break;
		case '3':
			printf("Enter Email Id:\n");
			scanf(" %[^\n]",search);
			status=searchemail(search,book);
			break;
		default:
			printf("Error :Try choosing Appropriate options\n");
			flag=1;
	}
	}while(flag);
	if(status==0){
		printf("Not Found\n\n");
	}
}

int searchname(char *name,struct adressbook *book){
	int status=0;
	int got=0;
	for(int j=0;j<50;j++){
		namearr[j]=0;
	}
	for(int i=0;i<(book->contact_count);i++){
		char *p=strstr(book->contacts[i].name,name);
		if(p==NULL){
			continue;
		}
		else{
				got++;
				namearr[got]=i;
				status=1;
				printf(" %d %s %s %s\n\n",got, book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
		}
		
	}
	return status;
}

int searchphone(char *phone,struct adressbook *book){
	int status=0;
	for(int i=0;i<book->contact_count;i++){
		if((strcmp(book->contacts[i].phone,phone))==0){
			status=1;
			pos=i;
			printf("%s %s %s\n\n", book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
			break;
		}
		}
		return status;
}

int searchemail(char *email,struct adressbook *book){
	int status=0;
	for(int i=0;i<book->contact_count;i++){
		if((strcmp(book->contacts[i].email,email))==0){
			status=1;
			pos=i;
			printf("%s %s %s\n\n", book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
			break;
		}
		}
		return status;
}
