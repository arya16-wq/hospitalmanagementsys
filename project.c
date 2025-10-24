#include<stdio.h>
//structure for patients
 struct patient
    {
        int id;
        char name[50];
        int age;
        char gender;
        char disease[100];

    };
//function that opens patient sub-menu
void managep()
{
    printf("\n Menu:");
    printf("\n Enter:\n 1 to Add Patient\n 2 to Display All Patients \n 3 to Search Patient \n 4 to Update Patient Record\n 5 to Delete Patient Record \n 6 to Exit  ");
    int c;
    printf("Enter Choice");
    scanf("%d", &c);
    switch(c)
    {
        case 1:
        addp();
        break;

        case 2:
        displayp();
        break;

        case 3:
        searchp();
        break;

        case 4:
        updatep();
        break;

        case 5:
        deletep();
        break;

        case 6:
        printf("\n--------------------------------------------------\n");
        printf("Exiting Hospital Management System...\n");
        printf("Thank you for your service! Stay safe and healthy.\n");
        printf("--------------------------------------------------\n");

        default:
        printf("Invalid option.");





    }




}
//function to add patient
void addp()
{
    printf("*Adding New Patient Record*");
    struct patient new;
    printf("\nEnter patient id");
    scanf("%d", &new.id);
    printf("\nEnter patient name");
    scanf("%s", new.name);
    printf("\nEnter age ");
    scanf("%d",new.age);
    printf("\nEnter gender M for male and F for female ");
    scanf("%c",new.gender);
    printf("\nEnter disease ");
    scanf("%s", new.disease);
    


    
    
    

    
    


}
void displayp();
void searchp();
void updatep();
void deletep();

int main()
{
   
    //main page 
    int choice;
    printf("      Main Menu      ");
    printf("\n Enter 1 to Manage Patients\n Enter 2 to Manage Doctors\n Enter 3 to Exit");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        managep();
    }


    
}