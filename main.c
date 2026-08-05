/*NAME: Manish S
Date:5/04/2026
Title:Addressbook Management*/
#include <stdio.h>
#include "contact.h"
#include"file.h"

int main() {
	AddressBook var;
	initialize(&var);

	int choice;
	do{
		printf("Address Book Menu\n");
		printf("1.Add contact\n");
		printf("2.Search contact\n");
		printf("3.Edit contact\n");
		printf("4.Delete contact\n");
		printf("5.List of contacts\n");
		printf("6.Save and exit\n");
		printf("Enter your choice: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Add contact is selected\n");
				createContact(&var);
				break;
			 case 2:
                                printf("Search contact is selected\n");
                                searchContact(&var);
				break;
			 case 3:
                                printf("Edit contact is selected\n");
                              editContact(&var); 
				break;
			 case 4:
                                printf("Delete contact is selected\n");
                                deleteContact(&var);
				break;
			 case 5:
                                printf("List of contacts is selected\n");
				listContacts(&var);
                                break;
			 case 6:
                                printf("Save and exit  is selected\n");
				saveAndExit(&var);
				return 0;
                                break;
			 default :
                                printf("Invalid choice");
                                break;
		}
	}while(choice !=0);
          return 0;
}
