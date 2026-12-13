#include "addressbook.h"

int main(){
	struct adressbook book;
	book.contact_count=0;
	//load here;
	load_contacts(&book);
	char oper='0';
	int flag=0;
	do{
		printf("Enter the Operation You Want to Perform\n1-Create New Contact\n2-Search A Contact\n3-Edit\n4-Delete a Contact\n5-List all Contacts\n6-save\n7-exit\n");
		scanf(" %c",&oper);
		switch(oper){
			case '1':
				createcontact(&book);
				break;
			
			case '2':
				searchcontact(&book);
				break;
			
			case '3':
				editcontact(&book);
				break;
			case '4':
				deletecontact(&book);
				break;
			
			case '5':
				listallcontacts(&book);
				break;
			
			case '6':
				save(&book);
				break;
			case '7':
				break;
			default:
				printf("Invalid Operation Try Again Choosing Right options\n");
		}
		
		}while(oper!='7');
	return 0;
}
