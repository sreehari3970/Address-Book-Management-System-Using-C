#include "addressbook.h"

void save(struct adressbook *book){
	FILE *fp;
	fp=fopen("adressbook.txt","w");
	fprintf(fp,"%d\n",book->contact_count);
	for(int i=0;i<book->contact_count;i++){
		fprintf(fp,"%s,%s,%s\n",book->contacts[i].name,book->contacts[i].phone,book->contacts[i].email);
	}
	fclose(fp);
}

void load_contacts(struct adressbook *book){
	FILE *fp;
	fp=fopen("adressbook.txt","r");
	if(fp==NULL){
		return;
	}
	fscanf(fp,"%d\n",&(book->contact_count));
	for(int i=0;i<book->contact_count;i++){
		fscanf(fp,"%[^,],",book->contacts[i].name);
		fscanf(fp,"%[^,],",book->contacts[i].phone);
		fscanf(fp,"%[^\n]\n",book->contacts[i].email);
	}
	fclose(fp);
}
