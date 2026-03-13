#include "inverted_search.h"

FileStatus validate_filenames(filenames_t **head,char *argv[])
{
    //declare variable
    int ret;

    //initialize variables
    int i = 1;

    //store file names
    while(argv[i] != NULL)
    {
        //function call
        ret = is_fileExist(argv[i]);
        
        //error check
        if(ret == File_Not_Found)
        {
            printf("ERROR : File does not exist\n");
            return Failure;
        }else if(ret == File_Empty)
        {
            printf("ERROR : Empty file\n");
            return Failure;
        }

        //check if file already exist and insert if not repeated
        if(insert_filenames(head,argv[i]) == Success)
        {
            printf("INFO : File is successfully inserted into list\n");
        }else{
            printf("ERROR : File alredy exist\n");
            return failure;
        }


        i++;
    }

    filenames_t *temp = *head;

    printf("head");
    while(temp)
    {
     printf(" -> %s",temp->filename);
     temp = temp->link;
    }
    printf("\n");
    
    return Success;

}


FileStatus is_fileExist(char *fname)
{
    FILE *fptr = fopen(fname,"r");

    //check if file exist
    if(fptr == NULL)
    {
        return File_Not_Found;
    }

    //check if file is empty
    fseek(fptr,0,SEEK_END);

    if(ftell(fptr) == 0)
    {
        return File_Empty;
    }

    return Success;
}

FileStatus insert_filenames(filenames_t **head,char fname[])
{
    //initialize varaible
    filenames_t *temp = *head;
    filenames_t *prev = NULL;

    //check if file already exist
    while(temp)
    {
        if(strcmp(temp->filename,fname) == 0)
        {
            return Duplicate;
        }
        
        prev = temp;
        temp = temp->link;
        
    }

    //create newnode
    filenames_t *newnode = malloc(sizeof(filenames_t));
    strcpy(newnode->filename,fname); 
    newnode->link = NULL;

    if(*head == NULL)
    {
        *head = newnode;
        return Success;
    }

    //insert file name and insert node into linked list
    prev->link = newnode;

    temp = *head;

    
    return Success;
}

