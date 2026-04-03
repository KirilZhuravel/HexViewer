#ifndef HEXVIEWER_BUFFER_H
#define HEXVIEWER_BUFFER_H

#include <stddef.h>

#define BUFFER_SIZE 256

typedef struct {
    unsigned char *data;
    size_t         size;
    size_t         used;
} Buffer;

Buffer buf_create(size_t size);
void   buf_destroy(Buffer *buf);

#endif
