#ifndef INVERTED_SEARCH_H
#define INVERTED_SEARCH_H

//header files
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

//enum
typedef enum
{
    success,
    failure
}Status;


typedef enum
{
    Success,
    Failure,
    File_Not_Found,
    File_Empty,
    Duplicate
}FileStatus;

//struct for subnode
typedef struct subNode
{
    int word_count;
    char filename[25];
    struct subNode *link;

}table_link_t;

//struct for main node
typedef struct mainNode
{
    int file_count;
    char word[25];
    table_link_t *slink;
    struct mainNode *mlink;
}word_t;

//struct for linked list for storing filename
typedef struct file
{
    char filename[50];
    struct file *link;
}filenames_t;



/*file prototypes*/
FileStatus validate_filenames(filenames_t **head,char *argv[]);

FileStatus is_fileExist(char *fname);

FileStatus insert_filenames(filenames_t **head,char fname[]);

Status create_DB(word_t **DB,filenames_t *head);

Status scan_create(word_t **DB,char *fname);

table_link_t* create_subnode(char *fname);

word_t* create_mainNode(char word[],char *fname);

Status update_node(char *fname,word_t *node);

Status display_DB(word_t *Db[]);

Status search_DB(word_t **DB, char *word);

Status update_DB(filenames_t **head, word_t **DB,char *file);

Status save__DB(word_t *Db[]);

#endif