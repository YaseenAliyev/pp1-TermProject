#include <stddef.h>

#ifndef LIBRARY
#define LIBRARY

#define LEN 100

typedef enum genre{
  FICTION,
  SCIENCE,
  HORROR,
  TECHNOLOGY,
  HISTORY
} genre_e;

typedef enum status{
  AVAILABLE,
  BORROWED
} status_e;


typedef struct Book{
  char title[LEN];
  char author[LEN];
  int id;
  int year;
  status_e status;
  genre_e genre;
} book_t;



void new_book();
void display_books();
book_t *new_book_cli(char title[LEN], char author[LEN], int id, int year, status_e status, genre_e genre);
void delete_all();

#endif LIBRARY
