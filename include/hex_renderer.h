#ifndef HEXVIEWER_HEX_RENDERER_H
#define HEXVIEWER_HEX_RENDERER_H

#include <stddef.h>
#include "buffer.h"

#define ROW_WIDTH 16

void render_hex_dump(const Buffer *buf, size_t offset);
void render_row(size_t row_offset, const unsigned char *bytes, size_t count);

#endif
