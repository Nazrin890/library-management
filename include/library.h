#ifndef LIBRARY_H
#define LIBRARY_H

#include <stddef.h>

/* Book genre options */
typedef enum {
    GENRE_FICTION = 1,
    GENRE_SCIENCE,
    GENRE_HISTORY,
    GENRE_TECH
} Genre;

/* Nested struct for author name (counts as 1 attribute in Book) */
typedef struct {
    char first[40];
    char last[40];
} Author;

/* Main item struct with 6 attributes */
typedef struct {
    int id;          /* 1. Unique book ID */
    char title[80];  /* 2. Book title */
    Author author;   /* 3. Nested struct: author first & last name */
    int year;        /* 4. Publication year */
    int pages;       /* 5. Number of pages */
    Genre genre;     /* 6. Book genre enum */
} Book;

/* Dynamic collection of books */
typedef struct {
    Book *items;
    size_t count;
    size_t capacity;
} Library;

#endif
