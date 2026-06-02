#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100

typedef struct
{
    char name[50];
    char phone[20];
    char email[50];
    char address[100];
} Contact;

void addContact();
void deleteContact();
void searchContact();
void modifyContact();
void displayContacts();
void saveContacts();
void loadContacts();

#endif