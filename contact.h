#ifndef CONTACT_H
#define CONTACT_H
#include <stdio.h>

// Structures for the Fields
struct Contacts
{
    char Name[20];
    char Mobile_number[11];
    char Mail_ID[20];
};
/*
// Structures foe the Contact deatils
struct AddressBook
{
    // Array of structures for the Fields sturucture
    struct Contacts contact_details[100];
    // To keep the track no of contact count
    int contact_count;
};*/

/* Function declarations */

void create_contacts(struct Contacts *,int *);
void search_name(struct Contacts *,int *);
void search_mobile_number(struct Contacts *,int *);
void search_mail_id(struct Contacts *,int *);
void edit_name(struct Contacts *,int *);
void edit_mobile_number(struct Contacts *,int *);
void edit_mail_id(struct Contacts *,int *);
void delete_name(struct Contacts *,int *);
void delete_mobile_number(struct Contacts *,int *);
void delete_mail_id(struct Contacts *,int *);
void list_contacts(struct Contacts *,int *);
void save_contacts(struct Contacts *,int *);
void load_contacts(struct Contacts *,int *);

#endif
// CONTACT_H
// CONTACT_H