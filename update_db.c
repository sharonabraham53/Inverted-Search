#include "inverted_search.h"

Status update_DB(filenames_t **head, word_t **DB,char *file)
{
    //create array of char pointer
    char *str[] = {NULL,file,NULL};

    if(validate_filenames(head,str) == success)
    {
        printf("INFO : File validated successfullly\n");

        //update
        if(scan_create(DB,file) == success)
        {
            printf("SUCCESSFUL : Inserting file name : %s into file linked list\n",file);
            printf("SUCCESSFUL : Creation of data base for file: %s\n",file);
        }else{
            printf("ERROR : Failed to insert data into database\n");
        }

    }else
    {
        printf("ERROR : Failed to validate file\n");
        return failure;
    }

    return success;
}