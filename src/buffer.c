#include "buffer.h"

#include <stdlib.h>
#include <stdio.h>

Buffer buf_create(size_t size)
{
    Buffer buf;
    buf.size = size;
    buf.used = 0;
    buf.data = (unsigned char *)malloc(size);

    if (buf.data == NULL) {
        fprintf(stderr, "Error: malloc failed for %zu bytes.\n", size);
    }

    return buf;
}

void buf_destroy(Buffer *buf)
{
    if (buf == NULL) return;

    free(buf->data);
    buf->data = NULL;
    buf->size = 0;
    buf->used = 0;
}
