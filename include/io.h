#ifndef IO_H
#define IO_H

#include "library.h"

/* Converts a Genre enum value to a readable string */
const char *genre_to_string(Genre genre);

/* Reads a line of text safely and strips the trailing newline */
int read_line(char *buffer, size_t size);

#endif
