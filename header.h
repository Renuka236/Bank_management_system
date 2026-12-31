#include <stdio.h>
#include <stdlib.h>
#include<string.h>

struct customer_details
{
char name[20];
char add[50];
char email[20];
char phone_no[20];
char acc_type[20];
char DOB[11];
};

struct transaction
{
long id ;
float bal;
float deposit;
float withdraw;
char type[15];
char date[20];
char time[20];
};

typedef struct account_details
{
char acc_no[17];
struct customer_details cd;
char pin[5];
char open_date[11];
struct transaction tsc[100];
int tsc_count;
struct account_details *next;
}acc;


void create_account(acc**);
void update(acc**);
void delete_account(acc**);
void view(acc*);
void* verification(acc*);
void transaction_history(acc*);
void deposit(acc**);
void withdraw(acc**);
void view_all(acc*);
void save(acc*);
acc* load();

int valid_DOB(char*);
int isnum(char*);
