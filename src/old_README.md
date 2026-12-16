# Starting off...

Firstly I thought of creating a general template for my library items, which would be called `libraryitem_t`.

It would consist of a `libraryitem_kind_t` and `libraryitem_data_t` which would specify what kind of item it would be.

For example:
`libraryitem_kind_t`:
```C
typedef enum ItemType{
  BOOK,
  CD,
  MAGAZINE
} libraryitem_kind_t;
```

`libraryitem_data_t`:
```C
typedef union ItemData{
  book_t book;
  cd_t cd;
  magazine_t magazine;
} libraryitem_data_t;
```

The `book_t` or any other one inside our `libraryitem_data_t` is a template of a struct.

Now let's create our Book struct, but before that we will also create an enum of Genres to specify what kind of book it is.
```C
typedef enum Genre{
	FICTION,
	SCIENCE,
	HISTORY,
	TECHNOLOGY
} genre_t;
```

then we will create our Book struct:
```C
typedef struct Book{
  char *title;
  char *author;
  int year;
  int id;
  bool isAvaible;
  genre_t genre;
} book_t;
```

We can do the same thing for our CD and Magazine templates.
```C
typedef struct CD{
  char *title;
  char *author;
  int year;
  int id;
  bool isAvaible;
  capacity_t capacity;
} cd_t;
typedef struct Magazine{
  char *title;
  int year;
  int id;
  bool isAvaible;
} magazine_t;
```
*the `capacity_t` is an enum created just for showing the capacity*.

Now, let's create some functions to make a new book, cd or magazine.

```C
libraryitem_t *new_book(char *title, char *author, int year, int id, bool isAvaible, genre_t genre);
```

This is our declaration of our function and we will use `malloc` to allocate space for our library item and set the parameters to the ones specified by the function.

```C
libraryitem_t *new_book(char *title, char *author, int year, int id, bool isAvaible, genre_t genre){
  libraryitem_t *book = malloc(sizeof(libraryitem_t)); // allocate space for our library item
  if(book == NULL){ // if it is NULL, return NULL
    return NULL;
  }
  book->kind = BOOK; 
  book->data.book = (book_t){
    .title = title,
    .author = author,
    .year = year,
    .id = id,
    .isAvaible = isAvaible,
    .genre = genre};

  return book;  
}
```

This is will be more or less the same for the CD and Magazine functions.

We can test our functions inside our `main.c` file, and also add CLI commands so that we get input from the user.

Firstly, we will add an error handler, and a help command:

```C
if(argv[1] == NULL){
    printf("Usage: ./library book <book title> <book author> <book year> <book id> <book genre>\n");
    printf("       ./library cd <cd title> <cd author> <cd year> <cd id> <cd capacity>\n");
    printf("       ./library magazine <magazine title> <magazine year> <magazine id>\n");
    return EXIT_FAILURE;
  }

// and help

  if(strcmp(argv[1], "help") == 0){
    printf("Usage: ./library book <book title> <book author> <book year> <book id> <book genre>\n");
    printf("       ./library cd <cd title> <cd author> <cd year> <cd id> <cd capacity>\n");
    printf("       ./library magazine <magazine title> <magazine year> <magazine id>\n");
  }
```

These will basically check what the user has inputted after running the file, if there isn't any input it will show the message, if the user asks for help by typinng `./library help` the same message will appear. 

