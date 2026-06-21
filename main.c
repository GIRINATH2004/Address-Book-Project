#include "contact.h"
/* Structure declaration */
/*
Name        :Girinath.B
Date        :18/6/2026
Project     :Address Book
Description :Address Book Management System is a C-based application used to store and manage contact information efficiently.
             It supports Add, Search, Edit, Delete, Display, Save, and Load operations with file handling.
*/
int main()
{
    /* Variable and structre defintion */
    int option;
    struct Contacts contact_details[100];
    int contact_count = 0;
    /*Reads previously saved contacts from the file.
    Loads them into memory so they can be accessed immediately.*/
    load_contacts(contact_details,&contact_count);

    while (1)
    {
        printf("\n-----------------------------------------------------------------\n");
        printf("|\t\t\tAddress book menu\t\t\t|"); /* Give a prompt message for a user */
        printf("\n-----------------------------------------------------------------\n");
        printf("1.Add contact\n2.search contact\n3.Edit contact\n4.Delete contact\n5.Display contact\n6.Save contact\n7.Save and Exit\n");
        printf("\n-----------------------------------------------------------------\n");
        printf("Enter the option : ");
        scanf("%d", &option);

        switch (option) /* Based on choosed option */
        {
        case 1:
        {
            char choice;
            do
            {
                /*Creates a new contact by accepting Name, Mobile Number, and Mail ID.
                  Validates the input and stores the contact in the address book.*/
            create_contacts(contact_details,&contact_count);
            printf("Do you want to add another contact?(Y/N): ");
            scanf(" %c",&choice);
            }while(choice=='y' || choice=='Y');
            break;
        }
        case 2:
        {
            int option;
            while(1)
            {
                /*Searches contacts using Name, Mobile Number, or Mail ID.
                  Displays the matching contact details if found.*/
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : ");
            scanf("%d",&option);
            if(option==4)
            {
                printf("Exit\n");
                break;
            }
            switch(option)
            {
                case 1:
                {
                    search_name(contact_details,&contact_count);
                    break;
                }
                case 2:
                {
                    search_mobile_number(contact_details,&contact_count);
                    break;
                }
                case 3:
                {
                    search_mail_id(contact_details,&contact_count);
                    break;
                }
                default:
                {
                    printf("Invalid option\n");
                }
                continue;
            }
            }
            break;
        }
        case 3:
        {
            int option;
            while(1)
            {
                /*Modifies the existing Name, Mobile Number, or Mail ID of a contact.
                Updates the contact after validating the new data.*/
            printf("Edit Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */
            scanf("%d",&option);
            if(option==4)
            {
                printf("Exit\n");
                break;
            }    
            switch(option)
            {
                case 1:
                {
                    edit_name(contact_details,&contact_count);
                    break;
                }
                case 2:
                {
                    edit_mobile_number(contact_details,&contact_count);
                    break;
                }
                case 3:
                {
                    edit_mail_id(contact_details,&contact_count);
                    break;
                }
                default:
                {
                    printf("Invalid option\n");
                }
                continue;
            }
            }
            break;
        }

        case 4:
        {
            int option;
            while(1)
            {
                /*Removes a contact using Name, Mobile Number, or Mail ID.
                    Shifts remaining contacts and decreases the contact count.*/
            printf("Delete Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */
            scanf("%d",&option);
            if(option==4)
            {
                printf("Exit\n");
                break;
            }
            switch(option)
            {
                case 1:
                {
                    delete_name(contact_details,&contact_count);
                    break;
                }
                case 2:
                {
                    delete_mobile_number(contact_details,&contact_count);
                    break;
                }
                case 3:
                {
                    delete_mail_id(contact_details,&contact_count);
                    break;
                }
                default:
                {
                    printf("Invalid option\n");
                }
                continue;
            }
            }
            break;
        }
        case 5:
        {
            /*Shows all stored contacts in a formatted table.
            Displays Name, Mobile Number, and Mail ID of every contact.*/
            printf("List Contacts:\n");
            list_contacts(contact_details,&contact_count);
            break;
        }
        case 6:
        {
            /*Writes all contact details to a file (contacts.txt).
                Ensures contacts are stored permanently.*/
            save_contacts(contact_details,&contact_count);
            break;
        }
        case 7:
        {
            /*Saves all current contacts to the file.
            Terminates the program safely without data loss.*/
            save_contacts(contact_details,&contact_count);
            printf("-----------Exit-----------\n");
            printf("\tThank You\t\n");
            return 0;
        }

        default:
            printf("Invalid option \n");
            break;
        }
    }
    return 0;
}
