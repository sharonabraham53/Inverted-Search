#include "inverted_search.h"

Status display_DB(word_t *Db[])
{
    //initalize variable;
    word_t *mtemp;
    table_link_t *stemp;

    //iniitalize variable
    int i = 0;

    while(i<27)
    {
        mtemp = Db[i];

        while(mtemp)
        {
            printf("[%d]\t",i);

            printf("[%s]\t",mtemp->word);

            printf("%d file(s): ",mtemp->file_count);

            printf("File: ");

            stemp = mtemp->slink;
            
            while(stemp)
            {

                printf("%s  ",stemp->filename);
                printf("%d time(s) ",stemp->word_count);
                stemp = stemp->link;
            }

            printf("\n");
            mtemp = mtemp->mlink;
        }
        i++;
    }

    return success;
}


