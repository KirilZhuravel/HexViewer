#ifndef HEXVIEWER_FILE_HANDLER_H
#define HEXVIEWER_FILE_HANDLER_H

#include <stdio.h>
#include <stddef.h>

FILE *fh_open(const char *path);
void  fh_close(FILE *file);
long  fh_size(FILE *file);

#endif
