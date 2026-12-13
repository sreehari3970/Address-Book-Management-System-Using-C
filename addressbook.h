#include<stdio.h>
#include<string.h>
#include<ctype.h>

struct contact{
	char name[50];
	char phone[30];
	char email[50];
};

struct adressbook{
	struct contact contacts[100];
	int contact_count;
};

extern int pos;
extern int namearr[50];

void createcontact(struct adressbook *);
void searchcontact(struct adressbook *);
void editcontact(struct adressbook *);
void deletecontact(struct adressbook *);
void listallcontacts(struct adressbook *);
void save(struct adressbook *);
void load_contacts(struct adressbook *);

int validatename(char *);
int validatephone(struct adressbook *,char *);
int validateemail(struct adressbook *,char *);

int searchname(char *,struct adressbook *);
int searchphone(char *,struct adressbook *);
int searchemail(char *,struct adressbook *);

void editoption(struct adressbook *,char *,int );
void deletec(struct adressbook *);

int uniquephone(struct adressbook *,char *);
int uniqueemail(struct adressbook *,char *);
