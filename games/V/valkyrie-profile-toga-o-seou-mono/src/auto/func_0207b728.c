/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 *cells;
    int unk_04;
    u8 width;
    u8 height;
    u8 dirty;
} Layer;

/* Fills a rectangle with the tiles of a 32 tile wide picture. */
void func_0207b728(Layer *layer, int x, int y, int width, int height, int first, int palette) {
    u16 *cell;
    s32 columns = layer->width - x;
    s32 rows    = layer->height - y;
    int stride  = layer->width;
    u16 row;
    u16 *line;
    int i;
    u16 tile;
    int j;

    if (columns > width) {
        columns = width;
    }
    if (rows > height) {
        rows = height;
    }
    row  = (palette << 12) | first;
    line = layer->cells + (stride * y + x);
    for (i = 0; i < rows; i++) {
        tile = row;
        cell = line;
        for (j = 0; j < columns; j++) {
            *cell++ = tile;
            tile += 1;
        }
        row += 0x20;
        line += stride;
    }
    layer->dirty = 1;
}
