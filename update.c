/*
 * Name: Kavya Hugar
 * Description: Updates a saved inverted index with the current input files.
 * It clears the in-memory table, loads the selected backup, and adds new data.
 * The merged database is displayed and saved back to the same backup file.
 * Sample Input: backup.txt and a list containing newly added text files
 * Sample Output: BEFORE UPDATE and AFTER UPDATE database tables
 */

#include "inverted.h"

/**
 * @brief Loads a backup, merges current input files, and saves the updated index.
 * @param hash_table Hash table used to reconstruct and update the database.
 * @param head Head of the linked list of input filenames to merge.
 * @return 0 if the user cancels the operation.
 */
int update_database(hash *hash_table, F_node *head)
{ 
    // char *file[1000];
    // printf("ENter the file to be added: ");
    // printf("%[^\n]",files);
    // validate_extrafile()
    // clear database after saving in the backupfile
    int i=0;
    while(i<27)
    {
        M_node *temp_main=hash_table[i].H_link;
        while(temp_main!=NULL)
        {
            S_node *temp_sub=temp_main->sub_link;
            while(temp_sub!=NULL)
            {
                temp_main->sub_link=temp_sub->sub_link;
                free(temp_sub);
                temp_sub=temp_main->sub_link;
            }
            hash_table[i].H_link=temp_main->main_link;
            free(temp_main);
            temp_main=hash_table[i].H_link;
        }
        i++;
    }
    char str[100];
    while(1)
    {
        printf("Enter the backup file you want to update in: ");
        __fpurge(stdin);
        scanf("%[^\n]",str);
        if(str[0]==27)
        {
            printf("Action Cancelled\n");
            return 0;
        }
        if(validate_backup(str))
        {
            break;
        }
    }


    load_content(hash_table,str);
    printf("BEFORE UPDATE\n");
    display_database(hash_table);
    
    printf("\n\n");
    create_database(hash_table,head);
    printf("AFTER UPDATE\n");
    display_database(hash_table);

    save_database(hash_table,str);          // saved in to the file where the previous content was taken from 
    // printf("Saved back to file successfully\n"); // since its an update;

}
