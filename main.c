#include <stdio.h>
#include "C:\Users\Lenovo\Desktop\git-demo2\contact.h"

int main()
{
    int choice;

    while(1)
    {
        printf("\n");
        printf("1.add contact\n");
        printf("2.delete contact\n");
        printf("3.check contact\n");
        printf("4.edit contact\n");
        printf("5.show all contact\n");
        printf("0.quit\n");

        printf("select:");

        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addContact();
                break;

            case 2:
                deleteContact();
                break;

            case 3:
                searchContact();
                break;

            case 4:
                modifyContact();
                break;

            case 5:
                displayContacts();
                break;


            case 0:
                return 0;

            default:
                printf("error\n");
        }
    }
}