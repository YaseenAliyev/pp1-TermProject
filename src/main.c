#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "library.h"

int main(int argc, char **argv){
  if(argc == 1){
    int user;
    printf("📚Welcome To The Library Management System!📚\n");
    while(true){
     printf("\nChoose one of the actions: \n1.Create a new book\n2.Display Books\n3.Exit\n");
      scanf("%d", &user);
      getchar();
      switch(user){
       case 1:
          new_book();
         break;
        case 2:
          display_books();
          break;
        case 3:
         exit(0);
          break;
        default:
         printf("Wrong input!\n");
          break;
      }
    } 
  }else if(strcmp(argv[1], "book") == 0 && argv[2] != NULL && argv[3] == NULL){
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
  } else{
    printf("Too many Arguments!\n");
  }
}
