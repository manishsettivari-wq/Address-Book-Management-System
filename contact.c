/*NAME: Manish S
Date:5/04/2026
Title:Addressbook Management*/
 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook)
{
    // Sort contacts based on the chosen criteria
    printf("\n--------------------------------------------------\n");
    for(int i=0;i<addressBook->contactCount;i++)
    {
            printf("%s\t",addressBook->contacts[i].name );
            printf("%s\t",addressBook->contacts[i].phone );
            printf("%s\n",addressBook->contacts[i].email );
}
printf("\n---------------------------------------------------\n");

}

void initialize(AddressBook *addressBook) {
        addressBook->contactCount=0;
        loadContactsFromFile(addressBook);
        if(addressBook->contactCount==0){
            populateAddressBook(addressBook);
        }
  }
int findContactIndex(AddressBook *addressBook, int choice, char value[])
{
    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if((choice == 1 && strcmp(addressBook->contacts[i].name, value) == 0) ||
           (choice == 2 && strcmp(addressBook->contacts[i].phone, value) == 0) ||
           (choice == 3 && strcmp(addressBook->contacts[i].email, value) == 0))
        {
            return i; // if contact found
        }
    }
    return -1; // if contact not found
}
void searchContact(AddressBook *addressBook) 
{
    int choice;
    char value[50];

    printf("\nSearch Contact By:\n");
    printf("1. Name\n2. Phone\n3. Email\n");
    scanf("%d", &choice);
    if(choice==1){
	    printf("enter the name to search: ");
    }
    else if(choice==2){
            printf("enter the phone number to search: ");
    }
    else if(choice==3){
	    printf("Enter the pemail to search: ");
    }
    else{
	    printf("Invalid Choice");
    }

    scanf(" %[^\n]", value);
int index = findContactIndex(addressBook, choice, value);

    if(index != -1)
    {
        printf("\nFound:\n");
        printf("Name  : %s\n", addressBook->contacts[index].name);
        printf("Phone : %s\n", addressBook->contacts[index].phone);
        printf("Email : %s\n", addressBook->contacts[index].email);
    }
    else
    {
        printf("Not found\n");
    }
}
void saveAndExit(AddressBook *addressBook)
{
    saveContactsToFile(addressBook);
    printf("Contact saved successfully\n");
    printf("Exiting...\n");
    exit(0);
}

void createContact(AddressBook *addressBook)
{
    printf("Enter name: ");
    scanf("%s", addressBook->contacts[addressBook->contactCount].name);
    printf("Enter phone number: ");
    scanf("%s", addressBook->contacts[addressBook->contactCount].phone);
    printf("Enter email: ");
    scanf("%s", addressBook->contacts[addressBook->contactCount].email);
    addressBook->contactCount++;
    printf("\ncontact saved successfully\n");
}
void editContact(AddressBook *addressBook)
{
    int choice;
    char value[50];

    printf("Search contact to edit:\n1.Name\n2.Phone\n3.Email\n");
    scanf("%d", &choice);
    if(choice==1){
            printf("enter the name to search: ");
    }
    else if(choice==2){
            printf("enter the phone number to search: ");
    }
    else if(choice==3){
            printf("Enter the Email to search: ");
    }
    else{
            printf("Invalid Choice");
    }

    scanf(" %[^\n]", value);

    int index = findContactIndex(addressBook, choice, value);

    if(index == -1)
    {
        printf("Contact not found\n");
        return;
    }

    int editChoice;
    printf("\n1.Name\n2.Phone\n3.Email\n");
    scanf("%d", &editChoice);

    switch(editChoice)
    {
        case 1:
            printf("Enter new name: ");
            scanf(" %[^\n]", addressBook->contacts[index].name);
            break;
        case 2:
            printf("Enter new phone: ");
            scanf(" %[^\n]", addressBook->contacts[index].phone);
            break;
        case 3:
            printf("Enter new email: ");
            scanf(" %[^\n]", addressBook->contacts[index].email);
            break;
    }

    printf("Updated successfully\n");
}
void deleteContact(AddressBook *addressBook)
{
    int choice;
    char value[50];

    printf("Delete contact by:\n");
    printf("1.Name\n2.Phone\n3.Email\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    getchar();   // clear newline

    if(choice < 1 || choice > 3)
    {
        printf("Invalid input!\n");
        return;
    }

    if(choice == 1)
        printf("Enter name of contact to delete: ");
    else if(choice == 2)
        printf("Enter phone number of contact to delete: ");
    else
        printf("Enter email of contact to delete: ");

    scanf(" %[^\n]", value);

    int index = findContactIndex(addressBook, choice, value);

    if(index == -1)
    {
        printf("Contact not found!\n");
        return;
    }
    if(index != -1)
    {
        printf("\nFound:\n");
        printf("Name  : %s\n", addressBook->contacts[index].name);
        printf("Phone : %s\n", addressBook->contacts[index].phone);
        printf("Email : %s\n", addressBook->contacts[index].email);

    for(int i = index; i < addressBook->contactCount - 1; i++)
    {
        addressBook->contacts[i] = addressBook->contacts[i + 1];
    }

    addressBook->contactCount--;

    printf("Contact deleted successfully!\n");
}

}
