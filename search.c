#include "inverted_search.h"

Status search_DB(word_t **DB, char *word)
{
    //declare variable
    int index;

    //initalize variable
    word_t *mtemp;
    table_link_t *stemp;

    printf("DEBUG\n");
    //find index
    //check if word is alphabet and then check if the word is upper case or lower case
    if(isalpha(word[0]))
    {
        index = islower(word[0])? word[0]-97 : word[0]-65;
    }
    else
    {
        index = 26;
    }

    mtemp = DB[index];

    while(mtemp)
    {
        if(strcmp(mtemp->word,word) == 0)
        {
            stemp = mtemp->slink;

            //display output
            printf("Word %s is present in %d file(s)\n",word,mtemp->file_count);

            while(stemp)
            {
                printf("In File: %s %d time(s)\n",stemp->filename,stemp->word_count);
                stemp = stemp->link;
            }

            return success;
        }

        mtemp = mtemp->mlink;
    }

    return failure;
}