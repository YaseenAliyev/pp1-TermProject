#include "input.h"
#include "library.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void clearScreen() {
    printf("\033[H\033[2J\033[3J");
    fflush(stdout);
}

void main_menu(){
  int user;
  clearScreen();
  printf("📚Welcome To The Library Management System!📚\n");
  while(true){
   printf("Choose one of the actions: \n1.Create a new book\n2.Display Books\n3.Clear Screen\n4.Edit an item\n5.Extra\n6.Exit\n");
    scanf("%d", &user);
    getchar();
    switch(user){
     case 1:
      clearScreen();
      new_book();
      clearScreen();
      printf("Successfully Saved Book!\n");
      break;
    case 2:
      clearScreen();
      display_books();
      break;
    case 3:
      clearScreen();
      break;
    case 4:
      break;
    case 5:
      clearScreen();
      extras_menu();
      clearScreen();
      break;
    case 6:
      exit(0);
      clearScreen();
      break;
    default:
      printf("Wrong input!\n");
      clearScreen();
      break;
    }
  } 
}

void extras_menu(){
  int isActive = 1;
  while(isActive){
    int user = 0;
    printf("Choose one the extra Actions:\n1.Delete all items\n2.do nothing\n");
    scanf("%d", &user);
  
    switch(user){
     case 1:
      char choice;
      printf("Are you sure?(y/n)\n");
      getchar();
      scanf("%c", &choice);
      if(choice == 'y'){
        delete_all();
      }
      isActive = 0;
      break;
    case 2:
      printf("Congrats you did nothing!\n");
      isActive = 0;
      break;
    default:
      printf("Please enter a valid argument!\n");
    }
  }
}

