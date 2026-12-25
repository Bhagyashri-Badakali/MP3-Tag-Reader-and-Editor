#include <stdio.h>
#include "common.h"

void print_help(void)
{
    printf("\n===============================================\n");
    printf(MAGENTA"       MP3 TAG READER AND EDITOR\n"RESET);
    printf("===============================================\n");
    printf(YELLOW "Help Menu:\n");
    printf("View Tags\n"RESET);
    printf("./a.out -v  <file.mp3>\n");
    printf("============================================\n");
    printf(YELLOW"Edit Tags\n"RESET);
    printf("./a.out -e  -t   <new title>       <file.mp3> \n");
    printf("./a.out -e  -a   <new artist name> <file.mp3> \n");
    printf("./a.out -e  -A   <new album name>  <file.mp3> \n");
    printf("./a.out -e  -y   <new year>        <file.mp3> \n");
    printf("./a.out -e  -g   <new genre>       <file.mp3> \n");
    printf("./a.out -e  -c   <new comment>     <file.mp3> \n");
    printf("============================================\n");
    printf(YELLOW"Help\n"RESET);
    printf("./a.out -h\n");
    printf("============================================\n");   
}