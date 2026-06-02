#include <stdio.h>
#include <string.h>
#include "C:\Users\Lenovo\Desktop\git-demo2\contact.h"

Contact contacts[MAX_CONTACTS];
int count = 0;

void addContact()
{
    if(count >= MAX_CONTACTS)
    {
        printf("contacts are full！\n");
        return;
    }

    printf("name: ");
    scanf("%s", contacts[count].name);

    printf("telepohone: ");
    scanf("%s", contacts[count].phone);

    printf("email: ");
    scanf("%s", contacts[count].email);

    printf("address: ");
    scanf("%s", contacts[count].address);

    count++;

    printf("success！\n");
}

void displayContacts()
{
    printf("\n===== contact =====\n");

    for(int i=0;i<count;i++)
    {
        printf("num:%d\n",i+1);
        printf("name:%s\n",contacts[i].name);
        printf("telephone:%s\n",contacts[i].phone);
        printf("email:%s\n",contacts[i].email);
        printf("adress:%s\n\n",contacts[i].address);
    }
}

void searchContact()
{
    char name[50];

    printf("please enter the name:");
    scanf("%s",name);

    for(int i=0;i<count;i++)
    {
        if(strcmp(name,contacts[i].name)==0)
        {
            printf("find the contact:\n");
            printf("name:%s\n",contacts[i].name);
            printf("telephone:%s\n",contacts[i].phone);
            printf("email:%s\n",contacts[i].email);
            printf("adress:%s\n",contacts[i].address);
            return;
        }
    }

    printf("can not find the contact\n");
}

void deleteContact()
{
    char name[50];

    printf("please enter the name which need to be deleted:");
    scanf("%s",name);

    for(int i=0;i<count;i++)
    {
        if(strcmp(name,contacts[i].name)==0)
        {
            for(int j=i;j<count-1;j++)
            {
                contacts[j]=contacts[j+1];
            }

            count--;

            printf("delete successfully\n");
            return;
        }
    }

    printf("the contact is not insist\n");
}

void modifyContact()
{
    char name[50];

    printf("please enter the name which need to be exited:");
    scanf("%s",name);

    for(int i=0;i<count;i++)
    {
        if(strcmp(name,contacts[i].name)==0)
        {
            printf("new telephone:");
            scanf("%s",contacts[i].phone);

            printf("new emai:");
            scanf("%s",contacts[i].email);

            printf("new adress:");
            scanf("%s",contacts[i].address);

            printf("exit successfully\n");
            return;
        }
    }

    printf("the contact is not insist\n");
}