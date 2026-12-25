#ifndef COMMON_H
#define COMMON_H

/* colours */
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define CYAN    "\033[36m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"

void view_mp3(char*filename);
void edit_mp3(char *option, char *value, char *filename);
#endif