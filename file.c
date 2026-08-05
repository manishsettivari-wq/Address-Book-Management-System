/*NAME: Manish S
Date:5/04/2026
Title:Addressbook Management*/
#include <stdio.h>
#include "file.h"
#include "contact.h"

void saveContactsToFile(AddressBook *addressBook) {
 FILE *fp = fopen("contacts.csv", "w");

    if(fp == NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        fprintf(fp, "%s,%s,%s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
    }

    fclose(fp);

    printf("Contacts saved successfully!\n");
	
}

void loadContactsFromFile(AddressBook *addressBook){
    FILE *fp = fopen("contacts.csv", "r");

    if(fp == NULL)
    {
        // File not present first time
        addressBook->contactCount = 0;
        return;
    }

    addressBook->contactCount = 0;

    while(fscanf(fp, " %[^\n,],%[^\n,],%[^\n]\n",
                 addressBook->contacts[addressBook->contactCount].name,
                 addressBook->contacts[addressBook->contactCount].phone,
                 addressBook->contacts[addressBook->contactCount].email) != EOF)
    {
        addressBook->contactCount++;
    }

    fclose(fp);
}

