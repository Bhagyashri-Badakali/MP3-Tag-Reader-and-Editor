#include<stdio.h>
#include<string.h>
#include "common.h"


void view_mp3(char *filename)
{
    int count = 0;    //count for to count the details to stop while loop

    FILE *fp = fopen(filename,"rb");
    if(fp == NULL)   //if file did not exist return
    {
        printf("Cannot open sample.mp3 file\n");
        return;
    }
    printf("====================================================\n");
    printf(MAGENTA"        MP3 FILE SELECTED VIEW DETAILS       \n"RESET);
    printf("====================================================\n"); 
    
    fseek(fp , 10 , SEEK_SET);  //to skip 10 byte header.
    
    while(count < 6)
    {
        char tag_name[5];   //to store tag name
        fread(tag_name , 1, 4, fp);  //read tag (4 bytes)
        tag_name[4] = '\0';
        
        unsigned char size[4];  
        fread(size , 1 , 4, fp);

        int data_size = 0;
        char *ptr = (char*)&data_size;
        for(int i= 0 ; i < 4 ; i++)
        {
            ptr[i] = size[i];
        }
        //size is stored in big endian format convert to liitle endian
         for(int i=0; i<2; i++)
         {
            char temp = ptr[i];
            ptr[i] = ptr[4-i-1];
            ptr[4-i-1] = temp;
         }

         fseek(fp,2,SEEK_CUR);  //it skips flags
        unsigned char data[100];    //to store data.

        fread(data , 1 , data_size,fp);
       if(strcmp (tag_name, "TIT2") == 0)        // comparing tag like TIT2 is present for title.
       {
           printf(YELLOW"Title     : "RESET );
           for (int i = 1; i < data_size; i++)    // printing data of title
           {
                 if(data[i]=='\0')
                  break;

               printf("%c", data[i]);
           }  
         printf("\n");
         count++;                          // increasing count if found.
        }

  if(strcmp (tag_name, "TYER") == 0)       // comparing tag like TYER is present for Year.
   {
        printf(YELLOW"YEAR      : "RESET);
      for (int i = 1; i <data_size; i++)      // printing data of title.
      {
             if(data[i]=='\0')
             break;

           printf("%c", data[i]);
      }      
        printf("\n");
        count++;
    }

  if(strcmp (tag_name, "TPE1") == 0)    // comparing tag like TPE1 is present for Year.
   {
       printf(YELLOW"Artist    : "RESET);
     for (int i = 1; i < data_size; i++)    // printing data of title
      {
            if(data[i]=='\0')
             break;

           printf("%c", data[i]);
      }     
        printf("\n");
        count++;
    }

  if(strcmp (tag_name, "TALB") == 0)
   {
        printf(YELLOW"Album     : "RESET);
     for (int i = 1; i < data_size; i++)
      {
             if(data[i]=='\0')
             break;

           printf("%c", data[i]);
        }        
       printf("\n");
        count++;
    }

  if(strcmp (tag_name, "TCON") == 0)
   {
      printf(YELLOW"Genre     : "RESET);
      for (int i = 1; i<data_size; i++)
      {
             if(data[i]=='\0')
             break;

           printf("%c", data[i]);
      }
        printf("\n");
        count++;
    }

  if(strcmp (tag_name, "COMM") == 0)
   {
        printf(YELLOW"Comment   : "RESET);
    for (int i = 1; i < data_size; i++)
     {
             if(data[i]=='\0')
             break;

           printf("%c", data[i]);
     }   
        printf("\n");
        count++;
    }
}

  printf("\n====================================================\n");
  printf(CYAN"        DETAILS DISPLAYED SUCCESSFULLY "RESET);
  printf("\n====================================================\n");
  fclose(fp);
 }
