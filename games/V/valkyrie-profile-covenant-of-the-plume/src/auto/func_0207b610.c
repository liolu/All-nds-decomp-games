/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 *cells;
    int unk_04;
    u8 width;
    u8 height;
    u8 dirty;
} Layer;

/* Clears a rectangle of a tile map. */
void func_0207b610(Layer *layer, int x, int y, int width, int height) {
    int columns = layer->width - x;
    int rows    = layer->height - y;
    int stride  = layer->width;
    u16 *line;
    u16 *cell;
    int i;
    int j;

    if (columns > width) {
        columns = width;
    }
    if (rows > height) {
        rows = height;
    }
    line = layer->cells + (stride * y + x);
    for (i = 0; i < rows; i++) {
        cell = line;
        for (j = 0; j < columns; j++) {
            *cell++ = 0;
        }
        line += stride;
    }
    layer->dirty = 1;
}
