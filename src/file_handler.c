#include "file_handler.h"

#include <stdio.h>
#include <stdlib.h>

FILE *fh_open(const char *path)
{
    if (path == NULL) {
        fprintf(stderr, "Error: file path is NULL.\n");
        return NULL;
    }

    FILE *file = fopen(path, "rb");

    if (file == NULL) {
        fprintf(stderr, "Error: cannot open file '%s'.\n", path);
    }

    return file;
}

void fh_close(FILE *file)
{
    if (file != NULL) {
        fclose(file);
    }
}

long fh_size(FILE *file)
{
    if (file == NULL) return -1;

    long saved = ftell(file);
    if (saved < 0) return -1;

    if (fseek(file, 0, SEEK_END) != 0) return -1;

    long size = ftell(file);

    fseek(file, saved, SEEK_SET);

    return size;
}
