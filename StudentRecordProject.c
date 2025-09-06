#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//Main Data Variables

int nums=0;
int ids[] = {};
char names[40][20] = {};
long long phones[20] = {};
int att[] = {};

//Function to Fetch a Student Record by ID
void fetchRecord(int id){
    for(int i = 0; i<= nums-1;i++){
        if(ids[i] == id){
            printf("\n\nStudent ID : %d\n",id);
            printf("Student Name : %s\n",names[i]);
            printf("Student Phone : %lld\n\n",phones[i]);
        }
    }

}

//Function to Add a new Student in DATA
void newStudent(char name[], long long phone){

    for(int i = 0; i <= nums; i++){
        if(phones[i] == phone){
            printf("Student Already Registered !\n\n");
            return;
        }
        strcpy(names[nums],name);
        phones[nums] = phone;
        att[nums] = 0;
        printf("Student Added!\n\n");
        ids[nums] = rand();
        nums++;
        break;
    }
}

//Function to Add Attendance of a student
void addAtt(int id){
    //Write a function to add attendance of a student
    for(int i = 0; i <= nums-1; i++){
        if(ids[i] == id){
                att[i]++;
                printf("Attendace Added for %s \n",names[i]);
        }
    }
}

//Function to Remove a student from data
void removeStudent(int id){
    for(int i = 0; i <= nums-1; i++){
        if(ids[i] == id){
            ids[i] = ids[i+1];
            phones[i] = phones[i+1];
            att[i] = att[i+1];
            strcpy(names[i],names[i+1]);
            nums--;
        }
    }

}

//Function to Dump entire database
void showData(){
    for(int i = 0; i <=nums-1; i++){
        printf("\n\nStudent ID: %d\n",ids[i]);
        printf("Student Name: %s\n",names[i]);
        printf("Student Attendance: %d\n",att[i]);
        printf("Student Phone: %lld\n\n",phones[i]);

    }
}

int main(){

    //Variable to close the software
    int close = 0;

    //Infinite Loop to repea
    while(close == 0){

        //Main Menu Code
        printf("Welcome to Shinchan Public School\nEnter Option to Perform\n");
        printf("1: Add New Student\n");
        printf("2: Add Attendance\n");
        printf("3: Fetch Record\n");
        printf("4: Delete a Student\n");
        printf("5: Show Student Data\n");
        printf("6: Exit\n");

        int choice;
        int id;
        printf("Enter Your Option : ");
        scanf("%d",&choice);

        //Switch Cases for Data Choice
        switch (choice){
        case 1:
            printf("Enter Name :");
            char name[20];
            scanf("%s",&name);
            long long phone;
            printf("\n Enter Phone :");
            scanf("%lld",&phone);
            newStudent(name,phone);
            break;
        case 2:
            printf("\n Enter ID :");
            scanf("%d",&id);
            addAtt(id);
            break;
        case 3:
            printf("\n Enter ID :");
            scanf("%d",&id);
            fetchRecord(id);
            break;
        case 4:
            printf("\n Enter ID :");
            scanf("%d",&id);
            removeStudent(id);
            break;
        case 5:
            showData();
            break;
        case 6:
            close = 1;
            break;
        }
    }

    printf("\nProgram Closed!");

}
