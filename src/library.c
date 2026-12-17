#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "library.h"

void fgets_fix(char *str) {
  str[strlen(str)-1] = '\0';
}

char *genre_string(int genre){
  switch(genre){
    case 0:
      return "Fiction";
      break;
    case 1:
      return "Science";
      break;
    case 2:
      return "Horror";
      break;
    case 3:
      return "Technology";
      break;
    case 4:
      return "History";
      break;
    default:
      return "Unknown";
      break;
  }
}

char *status_string(int status){
  switch(status){
    case 0:
      return "Available";
      break;
    case 1:
      return "Borrowed";
      break;
    default:
      return "Unknown";
  }
}

void new_book(){
  book_t Book;
  FILE *fp = fopen("library.txt", "ab");
  if(fp == NULL){
    printf("Couldn't create/append to file library.txt\n");
    return;
  }
  int user_int = 0;
  printf("Enter the title of the book: ");
  fgets(Book.title, 100, stdin);
  fgets_fix(Book.title);
  printf("Enter the author of the book: ");
  fgets(Book.author, 100, stdin);
  fgets_fix(Book.author);
  printf("Enter the ID of the book: ");
  scanf("%d", &Book.id);
  printf("Enter the year of the book: ");
  scanf("%d", &Book.year);
  getchar();
  Book.status = AVAILABLE;
  printf("Enter the genre of the book:");
  scanf("%d", &user_int);
  getchar();
  Book.genre = user_int;

  fwrite(&Book, sizeof(book_t), 1, fp);
  fclose(fp);
}

void display_books(){
  book_t Book;
  FILE *fp = fopen("library.txt", "rb");
  if(fp == NULL){
    printf("Couldn't open/read file library.txt\n");
    return;
  }
  while(fread(&Book, sizeof(book_t), 1, fp)){
    printf("====================\n");
    printf("Title: %s\nAuthor: %s\nGenre: %s \nID: %d\nRelease Year: %d\nStatus: %s\n", Book.title, Book.author, genre_string(Book.genre), Book.id, Book.year, status_string(Book.status));
    printf("====================\n");
    printf("\n");
  }


  fclose(fp);
}

book_t *new_book_cli(char title[LEN], char author[LEN], int id, int year, status_e status, genre_e genre){
  if(title == NULL || author == NULL){ // if it is NULL, return NULL
    return NULL;
  }
  book_t *book = malloc(sizeof(book_t)); // allocate space for our library item
  if(book == NULL){
    return NULL;
  }

  FILE *fp = fopen("library.txt", "ab");
  if(book == NULL){ // if it is NULL, return NULL
    return NULL;
  }
  
  size_t lengthTitle = strlen(title) + 1;
  size_t lengthAuthor = strlen(author) + 1;


  char *new_title = malloc(lengthTitle);
  if(new_title == NULL){
    free(book);
    return NULL;
  }

  strcpy(new_title, title);
  
  char *new_author = malloc(lengthAuthor);
  if(new_author == NULL){
    free(book);
    free(new_title);
    return NULL;
  }

  strcpy(new_author, author);
  strcpy(book->title, title);
  strcpy(book->author, author);
  book->id = id;
  book->year = year;
  book->status = status;
  book->genre = genre;
  
  fwrite(book,sizeof(book_t), 1,fp);
  fclose(fp);
  
  printf("Successfully Saved Book!\n");
  return book;
}

void delete_all(){
  FILE *fp = fopen("library.txt", "w");
  fputc('\n', stdout);
  fclose(fp);
}
