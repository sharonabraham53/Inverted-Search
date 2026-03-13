#include "inverted_search.h"

Status save__DB(word_t *Db[])
{
    //delare variable(s);
    word_t *mtemp;
    table_link_t *stemp;
    char fname[20];
    
    //iniitalize variable
    int i = 0;

    //prompt message
    printf("Enter the file name to save the database : ");
    scanf("%s",fname);

    //check if ext is present or not 
    char *p = strstr(fname,".");

    if(p == NULL)
    {
        strcat(fname,".txt");
    }

    //open file
    FILE *fptr = fopen(fname,"w");

    while(i<27)
    {
        mtemp = Db[i];
        
        if(mtemp)
        fprintf(fptr,"#:%d\n",i);

        while(mtemp)
        {

            fprintf(fptr,"%s:%d:",mtemp->word,mtemp->file_count);

            stemp = mtemp->slink;
            
            while(stemp)
            {

                fprintf(fptr,"%s:%d:",stemp->filename,stemp->word_count);
                stemp = stemp->link;
            }
           fprintf(fptr,"#\n");
            mtemp = mtemp->mlink;
        }
        i++;
    }

    //close file
    fclose(fptr);

    return success;
}


