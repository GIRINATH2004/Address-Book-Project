#include "contact.h"
#include <ctype.h>
#include<string.h>
// Function Definitions
void create_contacts(struct Contacts *contact_details,int *contact_count)
{
    int index = *contact_count;
    char name[20];
while(1)
{
    printf("Enter the name:");
    scanf(" %[^\n]",name);
    int flag = 1;
    for(int i=0;name[i] != '\0';i++)
    {
        // Name validation
        if(!(isalpha(name[i]))&& name[i] != ' ')
        {
            printf("Invalid name \n");
            flag= 0;
            break;
        }
    }
    if(flag==0)
    continue;

    if(flag)
    {
        /*Copy Name to contact details*/
        strcpy(contact_details[index].Name,name);
        break;
    }
}
  char number[11];  
while(1)
{
    printf("Enter the mobile number:");
    scanf("%s",number);
    int flag=1;
    /*Find the length of number*/
    if(strlen(number)!=10)
    {
        printf("Mobile number must contain 10 digits\n");
        continue;
    }
    for(int i=0;number[i]!='\0';i++)
    {
        /*Mobile number validation*/
        if(!(isdigit(number[i])))
        {
            printf("Invalid Mobile number\n");
            flag=0;
            break;
        }
    }
    if(flag==0)
    continue;
    //check unique;
    for(int i=0;i<index;i++)
    {
        /*Comparing contact details*/
        if(strcmp(contact_details[i].Mobile_number,number)==0)
        {
            printf("Number Exits Already\n");
            flag=0;
        }
    }
    if(flag)
    {
        /*Copy number to contact*/
        strcpy(contact_details[index].Mobile_number,number);
        break;
    }
}
    char mail[20];
    while(1)
    {
        printf("Enter mail id :");
        scanf("%s",mail);
        int flag=1;
        for(int i=0;mail[i]!='\0';i++)
        {
            /*Checking wheather all this present*/
            if(!((mail[i]>='a' && mail[i]<='z') || (mail[i]>='0' && mail[i]<='9') || mail[i]=='@' || mail[i]=='.'))
            {
                printf("Invalid Maild Id.");
                break;
                flag=0;
            }
        }
        if(flag==0)
        continue;
    /* Check @ and . presence */
    if(strchr(mail, '@') == NULL || strchr(mail, '.') == NULL)
    {
        printf("Invalid Mail ID.  Mail Id should contain only lower case letters,digits,'@' and '.'\n");
        continue;
    }
        //check unique;
    for(int i=0;i<index;i++)
    {
        /*comparing details*/
        if(strcmp(contact_details[i].Mail_ID,mail)==0)
        {
            printf("Mail id Exits Already\n");
            flag=0;
        }
    }
        if(flag)
        {
            /*copying Mailid to contact*/
            strcpy(contact_details[index].Mail_ID,mail);
            break;
        }
    }
    /*counting the contacts,how many contacts present*/
    (*contact_count)++;
    return;
}
void list_contacts(struct Contacts *contact_details,int *contact_count)
{
    if(*contact_count==0)
    {
        printf("No contacts found.\n");
        return;
    }
    printf("\n--------------------------------------------------------------\n");
    printf("%-5s %-20s %-15s %-25s\n","S.No","Name","Mobile Number","Mail ID");
    printf("--------------------------------------------------------------\n");
    for(int i=0;i<*contact_count;i++)
    {

        printf("%-5d %-20s %-15s %-25s\n",i+1,contact_details[i].Name,contact_details[i].Mobile_number,contact_details[i].Mail_ID);
    }
    printf("--------------------------------------------------------------");
    return;
}
void search_name(struct Contacts *contact_details,int *contact_count)
{
    char name[20];
    char key[30];
    char number[11];
    char mail[30];
    int count=0;
    int valid;
    while(1)
    {
        valid=1;
        printf("Enter Name to search :");
        scanf(" %[^\n]",name);
        for(int j=0;name[j]!='\0';j++)
        {
            /*Name validation*/
            if(!(isalpha(name[j]))&& name[j] != ' ')
            {
                valid=0;
                break;
            }
        }
        if(valid==0)
        {
            printf("Invalid Name\n");
            continue;
        }
        break;
    }
    // count contact
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Name,name)==0)
        {
            count++;
        }
    }
    if(count==0)
    {
        printf("Contact not found");
        return;
    }
    // only one contact
    if(count==1)
    {
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Name,name)==0)
        {
            printf("\nContact Found\n");
            printf("Name      : %s\n",contact_details[i].Name);
            printf("Mobile.no : %s\n",contact_details[i].Mobile_number);
            printf("Email.id  : %s\n",contact_details[i].Mail_ID);
            printf("\n");
            return;
        }
    }
    }
    /* Matching contact */
    printf("\nMatching Contacts\n");
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Name,name)==0)
        {
            printf("Name      : %s\n",contact_details[i].Name);
            printf("Mobile.no : %s\n",contact_details[i].Mobile_number);
            printf("Email.id  : %s\n",contact_details[i].Mail_ID);
            printf("\n");
        }
    }
    printf("Enter Mobile number or Mail id:");
    scanf("%s",key);
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Mobile_number,key)==0 || strcmp(contact_details[i].Mail_ID,key)==0)
        {
            printf("\nContact Found\n");
            printf("Name      : %s\n",contact_details[i].Name);
            printf("Mobile.no : %s\n",contact_details[i].Mobile_number);
            printf("Email.id  : %s\n",contact_details[i].Mail_ID);
            return;
        }
    }
    printf("Mobile number or Maild id Not found\n");
}
void search_mobile_number(struct Contacts *contact_details,int *contact_count)
{
    char number[11];
    int found,valid;
    while(1)
    {
    found=0;
    valid=1;
    printf("Enter the mobile number :");
    scanf("%s",number);
    if(strlen(number)!=10)
    valid=0;

    for(int j=0;number[j]!='\0';j++)
    {
        /*number validation*/
        if(!isdigit(number[j]))
        {
            valid=0;
            break;
        }
    }
    if(valid==0)
    {
        printf("Invalid Mobile number\n");
        continue;
    }
    break;
    }
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Mobile_number,number)==0)
        {
            printf("\nContact Found\n");
            printf("Name      : %s\n",contact_details[i].Name);
            printf("Mobile.no : %s\n",contact_details[i].Mobile_number);
            printf("Email.id  : %s\n",contact_details[i].Mail_ID);
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("Contact not Found\n");
    }
    
}
void search_mail_id(struct Contacts *contact_details,int *contact_count)
{
    char mail[50];
    int found,valid;
    while(1)
    {
        found=0;
        valid=1;
        printf("Enter Mail Id :");
        scanf("%s",mail);
        /*comparing characters*/
        if(strchr(mail,'@') && strchr(mail,'.'))
        {
            valid=1;
            break;
        }
        if(valid==0)
        {
            printf("Invalid Maild id. It sholude contain '@','.'\n");
            continue;
        }
        break;
    }
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Mail_ID,mail)==0)
        {
            printf("\nContact Found\n");
            printf("Name      : %s\n",contact_details[i].Name);
            printf("Mobile.no : %s\n",contact_details[i].Mobile_number);
            printf("Email.id  : %s\n",contact_details[i].Mail_ID);
            printf("\n");
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("Mail id not Found\n");
    }
    
}
void edit_name(struct Contacts *contact_details,int *contact_count)
{
    char old_name[20];
    char new_name[20];
    int found = 0;

    printf("Enter Old Name to Edit : ");
    scanf(" %[^\n]", old_name);

    for(int i = 0; i < *contact_count; i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Name, old_name) == 0)
        {
            while(1)
            {
                int flag = 1;

                printf("Enter New Name : ");
                scanf(" %[^\n]", new_name);

                for(int j = 0; new_name[j] != '\0'; j++)
                {
                    /*name validation*/
                    if(!isalpha(new_name[j]) && new_name[j] != ' ')
                    {
                        printf("Invalid Name\n");
                        flag = 0;
                        break;
                    }
                }

                if(flag)
                {
                    /*copying to contact details*/
                    strcpy(contact_details[i].Name, new_name);
                    printf("Name Updated Successfully\n");
                    break;
                }
            }

            found = 1;
            break;
        }
    }
    if(found == 0)
    {
        printf("Name Not Found\n");
    }
}
void edit_mobile_number(struct Contacts *contact_details,int *contact_count)
{
    char old_number[11];
    char new_number[11];
    int found=0;
    printf("Enter Old_Number to Edit : ");
    scanf("%s",old_number);
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Mobile_number,old_number)==0)
        {
            while(1)
            {
                int flag=1;
                printf("Enter new mobile number:");
                scanf("%s",new_number);
                /*Find the length of new_number*/
                if(strlen(new_number)!=10)
                {
                    printf("Mobile number must contain 10 digits\n");
                    continue;
                }
                for(int j=0;new_number[j]!='\0';j++)
                {
                    /*Number validation*/
                    if(!isdigit(new_number[j]))
                    {
                        printf("Invalid mobile number\n");
                        flag=0;
                        break;
                    }
                }
                if(flag==0)
                continue;

                //Check Unique
                for(int j=0;j<*contact_count;j++)
                {
                    /*comparing contact details*/
                    if(strcmp(contact_details[j].Mobile_number,new_number)==0)
                    {
                        printf("Mobile number Already Exists\n");
                        flag=0;
                        break;
                    }
                }
                if(flag)
                {
                    /*copying contact details*/
                    strcpy(contact_details[i].Mobile_number,new_number);
                    printf("Mobile number Updated Successfully\n");
                    break;
                }
            }
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("Mobile Number not found\n");
    }
            
}
void edit_mail_id(struct Contacts *contact_details,int *contact_count)
{
    char old_mail[20];
    char new_mail[20];
    int found=0;
    printf("Enter Old_Mail id to Edit : ");
    scanf("%s",old_mail);
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Mail_ID,old_mail)==0)
        {
            while(1)
            {
                int flag=1;
                printf("Enter new Mail Id:");
                scanf("%s",new_mail);
                for(int i=0;new_mail[i]!='\0';i++)
                {
                    /*Checking wheather all this present are not*/
                    if(!((new_mail[i]>='a' && new_mail[i]<='z') || (new_mail[i]>='0' && new_mail[i]<='9') || new_mail[i]=='@' || new_mail[i]=='.'))
                    {
                        printf("Invalid Maild Id.");
                        flag=0;
                        break;
                    }
                }
                if(flag==0)
                continue;
                    /* Check @ and . presence */
                if(strchr(new_mail, '@') == NULL && strchr(new_mail, '.') == NULL)
                {
                    printf("Invalid Mail ID.  Mail Id should contain only lower case letters,digits,'@' and '.'\n");
                    continue;
                }

                //Check Unique
                for(int j=0;j<*contact_count;j++)
                {
        /*comparing contact details*/
                    if(strcmp(contact_details[j].Mail_ID,new_mail)==0)
                    {
                        printf("Mail Id Already Exists\n");
                        flag=0;
                        break;
                    }
                }
                if(flag)
                {
                    /*Copying contact details*/
                    strcpy(contact_details[i].Mail_ID,new_mail);
                    printf("Mail Id Updated Successfully\n");
                    break;
                }
            }
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("Mail id Not Found\n");
    }
}
void delete_name(struct Contacts *contact_details,int *contact_count)
{
    char name[20];
    char choice;
    int found=0;
    printf("Enter Name to Delete : ");
    scanf(" %[^\n]",name);
    for(int i=0;i<*contact_count;i++)
    {
        /*comparing contact details*/
        if(strcmp(contact_details[i].Name,name)==0)
        {
            found=1;
            printf("\nDo you want to delete this contact?(y/n): ");
            scanf(" %c",&choice);
            if(choice=='y' || choice=='Y')  /*if Y delete this contact*/
            {
            for(int j=i;j<*contact_count-1;j++)
            {
                contact_details[j]=contact_details[j+1];
            }
            (*contact_count)--;   /*Readuce contact count after deleting*/
            printf("Contact Deleted Successfully\n");
            break;
            }
            else
            {
                printf("Contact not deleted\n");
            }
            return;
        }

    }
    if(found==0)
    {
        printf("Name Not Found\n");
    }
}
void delete_mobile_number(struct Contacts *contact_details,int *contact_count)
{
    char number[11];
    char choice;
    int found=0;
    printf("Enter number to delete : ");
    scanf("%s",number);
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(contact_details[i].Mobile_number,number)==0)
        {
            found=1;
            printf("\nDo you want to delete this contact?(y/n): ");
            scanf(" %c",&choice);
            if(choice=='y' || choice=='Y')  /*If Y delete this contact*/
            {
            for(int j=i;j<*contact_count-1;j++)
            {
                contact_details[j]=contact_details[j+1];
            }
            (*contact_count)--;   /*Readuce contact count after deleting*/
            printf("Contact Deleted Successfully\n");
            break;
            }
            else
            {
                printf("Contact not deleted\n");
            }
            return;
        }
    }
    if(found==0)
    {
        printf("Number not Found\n");
    }
}
void delete_mail_id(struct Contacts *contact_details,int *contact_count)
{
    char mail[20];
    char choice;
    int found=0;
    printf("Enter Mail id to delete : ");
    scanf("%s",mail);
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(contact_details[i].Mail_ID,mail)==0)
        {
            found=1;
            printf("\nDo you want to delete this contact(y/n): ");
            scanf(" %c",&choice);
            if(choice=='y' || choice=='Y')   /*If Y delete this contact*/
            {
            for(int j=i;j<*contact_count-1;j++)
            {
                contact_details[j]=contact_details[j+1];
            }
            (*contact_count)--;   /*Readuce contact count after deleting*/
            printf("Contact Deleted Successfully\n");
            break;
            }
            else
            {
                printf("Contact not deleted\n");
            }
            return;
        }
    }
    if(found==0)
    {
        printf("Mail id not Found\n");
    }
}
void save_contacts(struct Contacts *contact_details,int *contact_count)
{
    FILE *fp=fopen("data.txt","w");
    if(fp==NULL)
    {
        printf("Unable to open file\n");
        return;
    }
    fprintf(fp,"#%d\n",*contact_count);

    for(int i=0;i<*contact_count;i++)
    {
        /*Save contacts to file*/
        fprintf(fp,"%s,%s,%s\n",contact_details[i].Name,contact_details[i].Mobile_number,contact_details[i].Mail_ID);
    }
    fclose(fp);
    printf("Contacts Saved Successfully\n");
}
void load_contacts(struct Contacts *contact_details,int *contact_count)
{
    FILE *fp=fopen("data.txt","r");
    if(fp==NULL)
    {
        printf("No contacts file found\n");
        return;
    }
    fscanf(fp,"#%d\n",contact_count);
    for(int i=0;i<*contact_count;i++)
    {
        /*Load contact from file*/
        fscanf(fp,"%[^,],%[^,],%[^\n]\n",contact_details[i].Name,contact_details[i].Mobile_number,contact_details[i].Mail_ID);
    }
    fclose(fp);
}
