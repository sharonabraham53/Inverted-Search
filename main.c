/*
name:sharon abraham
date: 7-1-26
description: implement inverted search
*/

#include "inverted_search.h"

int main(int argc, char *argv[])
{
    //declare variable
    // filenames_t F1;
    int option = 0;
    char choice = 'y';
    char word[50];
    char file[50];

    //initialize variable
    filenames_t *head = NULL;

    //create database
    word_t *DateBaseHead[27] = {NULL};


    //check if file(s) are passed or not
    if(argc == 1)
    {
        printf("ERROR : No files are passed through command line\n");
        return failure;
    }

    //validate file
    if(validate_filenames(&head,argv) == Success)
    {
        printf("INFO : Filenames validation successfull\n");
    }else
    {
        printf("ERROR : Failed to validate filenames\n");
        return failure;
    }

    
    //logic
    while(choice == 'y' || choice == 'Y')
    {
        //display menu
        printf("1.Create DB\n");
        printf("2.Display DB\n");
        printf("3.Search DB\n");
        printf("4.Update DB\n");
        printf("5.Save DB\n");

        printf("Enter your choice\n");
        scanf("%d",&option);


        //switch operation to perform appropriate operation

        switch(option)
        {
            case 1:
                printf("Create DB selected\n");
                create_DB(DateBaseHead,head);
                break;

                case 2:
                printf("Display DB selected\n");
                display_DB(DateBaseHead); 
                break;

            case 3:
                printf("Search DB selected\n");

                //prompt message
                printf("Enter the word you want to search:\n");
                //read input from user
                scanf("%s",word);

                if(search_DB(DateBaseHead,word) == failure)
                {
                    printf("Word %s is not found in database\n",word);
                    return 0;
                }
                break;

            case 4:
                printf("Update DB selected\n");

                //prompt message
                printf("Enter file name:\n");
                //read input from user
                scanf("%s",file);

                update_DB(&head,DateBaseHead,file);
                break;

            case 5:
                printf("Save DB\n");
                if(save__DB(DateBaseHead) == success)
                {
                    printf("INFO : Data successfully saved\n");
                    return 0;
                }else{
                    printf("ERROR : Failed to save data\n");
                }
                break;

            default:
                printf("Invalid choice!\n");
                break;
        };

        //prompt message
        printf("Do you want to continue?(y/n)\n");
        //read input from user
        scanf(" %c",&choice);
    }
    return 0;
}