#include "library.h"
#include <stdlib.h>
#include <string.h>

libraryitem_t *new_book(char *title, char *author, int year, int id, genre_t genre){
  libraryitem_t *book = malloc(sizeof(libraryitem_t)); // allocate space for our library item
  if(title == NULL || author == NULL){ // if it is NULL, return NULL
    return NULL;
  }
  if(book == NULL){ // if it is NULL, return NULL
    return NULL;
  }
  book->kind = BOOK; 
  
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

  book->data.book = (book_t){
    .title = *new_title,
    .author = *new_author,
    .year = year,
    .id = id,
    .genre = genre};

  return book;  
}


libraryitem_t *new_cd(char *title, char *author, int year, int id,capacity_t capacity){
  libraryitem_t *cd = malloc(sizeof(libraryitem_t));
  if(cd == NULL){
    return NULL;
  }

  size_t lengthTitle = strlen(title) + 1;
  size_t lengthAuthor = strlen(author) + 1;


  char *new_title = malloc(lengthTitle);
  if(new_title == NULL){
    free(cd);
    return NULL;
  }

  strcpy(new_title, title);
  
  char *new_author = malloc(lengthAuthor);
  if(new_author == NULL){
    free(cd);
    free(new_title);
    return NULL;
  }

  strcpy(new_author, author);



  cd->kind = CD;
  cd->data.cd = (cd_t){
    .title = new_title,
    .author = new_author,
    .year = year,
    .id = id,
    .capacity = capacity};

  return cd;
}

libraryitem_t *new_magazine(char *title, int year, int id){
  libraryitem_t *magazine = malloc(sizeof(libraryitem_t));
  if(magazine == NULL){
    return NULL;
  }

  magazine->kind = MAGAZINE;
  magazine->data.magazine = (magazine_t){
    .title = title,
    .year = year,
    .id = id
  };

  return magazine;
}
