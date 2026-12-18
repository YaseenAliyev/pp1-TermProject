#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "library.h"
#include "input.h"

int main(int argc, char **argv){
  if(argc == 1){
    main_menu();
  }
  if(strcmp(argv[1], "book") == 0 && argv[2] != NULL && argv[3] == NULL){
    book_t *book = new_book_cli(argv[2], "Unknown", 0, 0, 0, 0);
  }else if(argv[3] != NULL && argv[4] == NULL){
    book_t *book = new_book_cli(argv[2], argv[3], 0, 0, 0, 0);
  }else if(argv[4] != NULL && argv[5] == NULL){
    book_t *book = new_book_cli(argv[2], argv[3], atoi(argv[4]), 0, 0, 0);
  }else if(argv[5] != NULL && argv[6] == NULL){
    book_t *book = new_book_cli(argv[2], argv[3], atoi(argv[4]), atoi(argv[5]),0, 0);
  }else if(argv[6] != NULL && argv[7] == NULL){
    book_t *book = new_book_cli(argv[2], argv[3], atoi(argv[4]), atoi(argv[5]), atoi(argv[6]), 0);
  } else if(argv[7] != NULL && argv[8] == NULL){
    book_t *book = new_book_cli(argv[2], argv[3], atoi(argv[4]), atoi(argv[5]), atoi(argv[6]), atoi(argv[7]));
  } 
  if(strcmp(argv[1], "help") == 0){
    printf("Usage: ./library book <title> <author> <id> <year> <status> <genre>\n");
    return 0;
  }

  if(strcmp(argv[1], "display") == 0){
    display_books();
    return 0;
  }
  if(strcmp(argv[1], "deleteall") == 0){
    char user;
    printf("Are you sure?(y/n)\n");
    scanf("%c", &user);
    getchar();
    if(user == 'y'){
      delete_all();
    }else{
      exit(0);
    }
  }
}
