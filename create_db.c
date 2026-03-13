#include "inverted_search.h"

Status create_DB(word_t **DB,filenames_t *head)
{
    //read and insert words from each file
    while(head)
    {
        if(scan_create(DB,head->filename) == success)
        {
            printf("SUCCESSFUL : Creation of database for file %s\n",head->filename);
        }else{
            printf("ERROR : Failed to insert data into database\n");
        }
        head = head->link;
    }

    return success;
}