#include "inverted_search.h"


Status scan_create(word_t **DB,char *fname)
{
    //declare array
    char buff[100];

    //declare variable
    int index;

    //open file
    FILE *fptr = fopen(fname,"r");

    //error check
    if(fptr == NULL) 
    {
        printf("ERROR : Failed to open file\n");
        return failure;
    }

    //logic2
    
    while(fscanf(fptr,"%s",buff) == 1)
    {
        if(isalpha(buff[0]))
        {
            index = islower(buff[0]) ? buff[0]-97 : buff[0]-65;
        }
        else
        {
            index = 26;
        }

        //insert if index contains null
        if(DB[index] == NULL)
        {
            DB[index] =  create_mainNode(buff,fname);
        }
        else
        {

        //initialize pointers
        word_t *mtemp = DB[index];
        word_t *mprev = NULL;
        
        //logic to insert data when index is not empty
        while(mtemp)
        {
            if(strcmp(buff,mtemp->word) == 0)
            {
                if(update_node(fname,mtemp) == failure)
                {
                    printf("ERROR : Failed to update file count and/or word count\n");
                    return failure;
                }
                break;
            }

            mprev = mtemp;
            mtemp = mtemp->mlink;
        }
            if(mtemp == NULL)
                mprev->mlink = create_mainNode(buff,fname);

        
        }

    }

    //close file
    fclose(fptr);

    return success;
}