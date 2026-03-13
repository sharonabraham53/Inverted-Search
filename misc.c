#include "inverted_search.h"

word_t* create_mainNode(char word[],char *fname)
{

    //create newnode
    word_t *newnode = malloc(sizeof(word_t));

    //error check
    if(newnode == NULL)
    {
        printf("ERROR : Failed to create main node\n");
        return NULL;
    }

    //update node members
    newnode->mlink = NULL;
    newnode->slink = create_subnode(fname);

    //update file count
    newnode->file_count = 1;
    strcpy(newnode->word,word);

    return newnode;
}

table_link_t* create_subnode(char *fname)
{
    table_link_t *newnode = malloc(sizeof(table_link_t));

    if(newnode == NULL)
    {
        printf("ERROR : Failed to create subnode\n");
        return NULL;
    }

    strcpy(newnode->filename,fname);

    newnode->word_count = 1;
    newnode->link = NULL;

    return newnode;
}

Status update_node(char *fname,word_t *node)
{
    //initialize varaibles
    table_link_t *temp = node->slink;
    table_link_t *prev = NULL;

    while(temp)
    {
        if(strcmp(fname,temp->filename) == 0)
        {
            temp->word_count++;
            return success;
        }

        prev = temp;
        temp = temp->link;
    }
    if(prev != NULL)
    {
        node->file_count++;
        prev->link = create_subnode(fname);
    }else {
        printf("PREV IS NULL\n");
    }
    return success;

}