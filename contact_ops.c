#include "addressbook.h"

void createcontact(struct adressbook *book){
	
	int flag=0;
	char str[50];
		
		do{
			flag=0;
			printf("Enter Name: \n");
			scanf(" %[^\n]",book->contacts[book->contact_count].name);
			strcpy(str,book->contacts[book->contact_count].name);			
			flag=validatename(str);
				}
	while(!flag);
		flag=0;
		do{
		printf("Enter Phone No: \n");
		scanf("  %s",book->contacts[book->contact_count].phone);
		flag=validatephone(book,book->contacts[book->contact_count].phone);
	    if(flag==0){
	    	printf("Error Try Again: Phone Number Should be Unique and Contain Only Digits and number of digits should be 10\n");
		}
		}while(!flag);
		
		flag=0;
		do{
		
		printf("Enter Email Id: \n");
		scanf("  %s",book->contacts[book->contact_count].email);
		flag=validateemail(book,book->contacts[book->contact_count].email);
		if(flag==0){
			printf("Error: Enter a Valid Email Adress\n");
		}
	    }while(!flag);
		book->contact_count++;
			
}

void listallcontacts(struct adressbook *book){
	printf("\n");
	printf("%-20s %-20s %-20s\n","Name","Phone Number","Email Id");
	printf("\n");
	for(int i=0;i<book->contact_count;i++)
	{
		printf("%-20s %-20s %-20s\n", book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
	}
	printf("\n");
}

void editcontact(struct adressbook *book){
	char oper;
	char edit[50];
	int status=0;
	char choice;
	int edit_status=0;
	int flag;
	int namepos;
	do{
	flag=0;
	printf("Select How You Want to find the User to Edit\n1-Search by Name\n2-Search by Phone Number\n3-Search by Email Adress\n");
	scanf("  %c",&oper);
	switch(oper){
		case '1':
			printf("Enter the Name of the User\n");
			scanf(" %[^\n]",edit);
			status=searchname(edit,book);
			if(status==0){
				printf("User With the Name You Entereed Does not Exist\n");
				return;
			}
			else{
				printf("Enter Which One You Want to Edit\n");
				scanf(" %d",&namepos);
				pos=namearr[namepos];
				editoption(book,edit,status);
			}
			break;
		case '2':
			printf("Enter the Phone Number of User\n");
			scanf(" %s",edit);
			status=searchphone(edit,book);
			if(status==0){
				printf("User With the Phone Number You Entered Does not Exist\n");
				return;
			}
			else{
				editoption(book,edit,status);
			}
			break;
		case '3':
			printf("Enter the Email Id of User\n");
			scanf("  %s",edit);
			status=searchemail(edit,book);
			if(status==0){
				printf("User With the Email Id You Entered Does not Exist\n");
				return;
			}
			else{
				
				editoption(book,edit,status);
			}
			break;
		default:
			flag=1;
			printf("Error: Try Choosing Right Options from 1-3\n");
	}}while(flag);
}

void editoption(struct adressbook *book,char *edit,int status){
	char newstr[50];
	int valid;
	char choice;
	printf("What you want to edit\n1-Name\n2-Phone Number\n3-Email Id\n");
	scanf(" %c",&choice);
	if(choice=='1'){
		do{
		
		printf("Enter the New Name\n");
		scanf(" %[^\n]",newstr);
		valid=validatename(newstr);
		if(valid==1)
			strcpy(book->contacts[pos].name,newstr);
		else
			printf("Error: Name Should Contain only alphabets ' ' and .\n");
	}while(!valid);
	}
	else if(choice=='2'){
		do{
		printf("Enter the new Phone Number\n");
		scanf(" %[^\n ]",newstr);
		valid=validatephone(book,newstr);
		if(valid==1){
			strcpy(book->contacts[pos].phone,newstr);
		}
		else
		{
			printf("Error: Try Entering Phone Number Correctly\n");
		}}while(!valid);
	}
	
	else if(choice=='3'){
		do{
		printf("Enter the new Email Id\n");
		scanf(" %[^\n ]",newstr);
		valid=validateemail(book,newstr);
		if(valid==1){
			strcpy(book->contacts[pos].email,newstr);
		}
		else
		{
			printf("Error: Try Entering Email Correctly\n");
		}}while(!valid);
	}
	else{
		printf("Error: Choose appropriate options from 1 to 3\n");
	}
}

void deletecontact(struct adressbook *book){
	char oper;
	int status=0;
	char delete[50];
	int flag;
	int namepos;
	do{
	flag=0;
	printf("Select How You Want To Find The User\n1-By Name\n2-By Phone No.\n3-By Email id\n");
	scanf(" %c",&oper);
	switch(oper){
		case '1':
			printf("Enter the Name\n");
			scanf(" %[^\n]",delete);
			status=searchname(delete,book);
			if(status==0){
				printf("User With the Name not Found\n");
			}
			else{
				printf("Enter Which One You Want to Delete\n");
				scanf(" %d",&namepos);
				pos=namearr[namepos];
				deletec(book);
			}
			break;
		case '2':
		printf("Enter the Phone Number of User You Want to delete\n");
			scanf(" %s",delete);
			status=searchphone(delete,book);
			if(status==0){
				printf("User With the Phone Number You Entered Does not Exist\n");
				return;
			}
			else{
				deletec(book);
			}	
			break;
		case '3':
			printf("Enter the Email Id of User You Want to delete\n");
			scanf("  %s",delete);
			status=searchemail(delete,book);
			if(status==0){
				printf("User With the Email Id You Entered Does not Exist\n");
				return;
			}
			else{
				
				deletec(book);
			}
			break;
		default:
			flag=1;
			printf("Invalid: Try Again Choosing Right Options from 1-3\n");
			
			
			}}while(flag);
	
	}

void deletec(struct adressbook *book){
	if(book->contact_count==1){
		book->contact_count=0;
	}
	else if(pos==(book->contact_count-1)){
		book->contact_count--;
	}
	else{
	for(int i=pos;i<book->contact_count-1;i++){
		strcpy(book->contacts[i].name,book->contacts[i+1].name);
		strcpy(book->contacts[i].phone,book->contacts[i+1].phone);
		strcpy(book->contacts[i].email,book->contacts[i+1].email);
		}
		book->contact_count--;
	}
}
