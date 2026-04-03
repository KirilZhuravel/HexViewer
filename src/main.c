#include <stdio.h>
#include <stdlib.h>

#include "file_handler.h"
#include "buffer.h"
#include "hex_renderer.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fprintf(stderr, "Usage: hexviewer <filename>\n");
        return EXIT_FAILURE;
    }

    const char *filename = argv[1];

    FILE *file = fh_open(filename);
    if (file == NULL) {
        return EXIT_FAILURE;
    }

    long file_size = fh_size(file);
    fprintf(stdout, "File : %s\n", filename);
    fprintf(stdout, "Size : %ld bytes\n\n", file_size);

    Buffer buf = buf_create(BUFFER_SIZE);
    if (buf.data == NULL) {
        fh_close(file);
        return EXIT_FAILURE;
    }

    size_t offset     = 0;
    size_t bytes_read = 0;

    while ((bytes_read = fread(buf.data, 1, buf.size, file)) > 0) {
        buf.used = bytes_read;
        render_hex_dump(&buf, offset);
        offset += bytes_read;
    }

    buf_destroy(&buf);
    fh_close(file);

    return EXIT_SUCCESS;
}
