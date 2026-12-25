#include<stdio.h>
#include<string.h>
#include "common.h"

void print_help(void);
int main(int argc , char *argv[])
{
  //if arg count less than 2 and greater than 5 gives error
   if(argc < 2 || argc > 5)
   {
     printf("Error: Enter valid number of arguments\n");
     printf("Enter  ./a.out -h   to get the information\n");
     return 0;
   } 
   //view MP3 tags
   if(strcmp(argv[1] , "-v") == 0)
   {
      if(argc == 3) //for view only 3 arg valid
        view_mp3(argv[2]);
      else
        printf(RED "Invalid Arguments to view file\n"RESET);  
   } 

   //edit MP3 tag 
   else if(strcmp(argv[1] , "-e") == 0)
   {
      if(argc==5)
      {
          // valitade the option for editing the title,comments,artist name,and etc.    
        if(strcmp(argv[2],"-y")== 0 || strcmp(argv[2],"-A")== 0 || strcmp(argv[2],"-a")== 0 || strcmp(argv[2],"-t")== 0 || strcmp(argv[2],"-c")== 0 || strcmp(argv[2],"-i")== 0 )
             edit_mp3(argv[2],argv[3],argv[4]);
        else
            printf(RED "Invalid editing option\n"RESET);
       }
       else
         printf(RED "Invalid arguments for editing!\n"RESET);
   }
   //Display help
   else if(strcmp(argv[1] , "-h")== 0)
   {
       print_help();
   }
   else{
        printf("Invalid option\n");
        printf("Use -v for view\n");
        printf("-e for edit\n");
        printf("-h for help\n"); 
   }
    return 0;
}