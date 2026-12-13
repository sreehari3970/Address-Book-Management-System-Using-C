#include "addressbook.h"

int validatename(char *str){
	int status=1;
	int size=0;
	while(str[size]!='\0'){
				if((str[size]>='A' && str[size]<='Z') || (str[size]>='a' && str[size]<='z') || str[size]=='.' || str[size]==' ')	{
					size++;
					
				}
				else{
					status=0;
					printf("Error Try Again: Name Should Contain only alphabtes space and dot\n");
					break;
				}
	}
	return status;
}

int validatephone(struct adressbook *book,char *phone){
	int status=1;
	int size=0;
	int unique;
	while(phone[size]!='\0'){
		if(!isdigit(phone[size])){
			status=0;
			break;
		}
		size++;
		
	}
	if(size!=10)
	 	status=0;
	unique=uniquephone(book,phone);
	return (status&&unique);
}

int validateemail(struct adressbook *book,char *email){
	int unique;
	unique=uniqueemail(book,email);
	char *p=strstr(email,"@gmail.com");
	if(p==NULL)
		return 0;
	else{
		int size=0;
		while(p[size]!='\0'){
			size++;
		}
		if(strlen(p)==10){
			return (1&&unique);
		}
		return 0;
	}
}

int uniquephone(struct adressbook *book,char *phone){
	for(int i=0;i<book->contact_count;i++){
		if((strcmp(book->contacts[i].phone,phone))==0){
			return 0;
		}
	}
	return 1;
}

int uniqueemail(struct adressbook *book,char *email){
	for(int i=0;i<book->contact_count;i++){
		if((strcmp(book->contacts[i].email,email))==0){
			return 0;
		}
	}
	return 1;
}
