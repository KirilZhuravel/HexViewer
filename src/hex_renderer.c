#include "hex_renderer.h"

#include <stdio.h>
#include <ctype.h>

void render_row(size_t row_offset, const unsigned char *bytes, size_t count)
{
    size_t i;

    printf("%08zX  ", row_offset);

    for (i = 0; i < ROW_WIDTH; i++) {
        if (i < count) {
            printf("%02X ", bytes[i]);
        } else {
            printf("   ");
        }

        if (i == 7) {
            printf(" ");
        }
    }

    printf(" |");

    for (i = 0; i < count; i++) {
        printf("%c", isprint(bytes[i]) ? (char)bytes[i] : '.');
    }

    printf("|\n");
}

void render_hex_dump(const Buffer *buf, size_t offset)
{
    size_t i;

    for (i = 0; i < buf->used; i += ROW_WIDTH) {
        size_t remaining = buf->used - i;
        size_t row_count = (remaining < ROW_WIDTH) ? remaining : ROW_WIDTH;

        render_row(offset + i, buf->data + i, row_count);
    }
}
