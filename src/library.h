#ifndef LIBRARY_H
#define LIBRARY_H

#include <stddef.h>

typedef enum Genre{
  FICTION,
  SCIENCE,
  HISTORY,
  TECHNOLOGY
} genre_t;


typedef enum LibraryItemKind{
  BOOK,
  CD,
  MAGAZINE
} libraryitem_kind_t;


typedef struct Date{
  int day;
  int month;
  int year; // this year is publication
} date_t;

typedef enum Status{
  AVAILABLE,
  BORROWED
} status_t;

typedef struct LibraryItemData{
  int id;
  char title[50];
  char author[100];
  genre_t genre;
  int year;
  status_t status;
  date_t date_added;
} libraryitem_data_t;


typedef struct LibraryItem{
  libraryitem_data_t data;
  libraryitem_kind_t kind;
} libraryitem_t;

typedef struct Inventory{
  


} inventory_t;


#endif
