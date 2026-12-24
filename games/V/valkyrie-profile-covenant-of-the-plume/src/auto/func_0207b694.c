/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 *cells;
    int unk_04;
    u8 width;
    u8 height;
    u8 dirty;
} Layer;

/* Copies tiles into a rectangle of a tile map. */
void func_0207b694(Layer *layer, int x, int y, int width, int height, const u16 *tiles, int pitch) {
    int stride  = layer->width;
    int rows    = layer->height - y;
    int columns = stride - x;
    u16 *line;
    u16 *cell;
    int i;
    int j;
    const u16 *tile;

    if (columns > width) {
        columns = width;
    }
    if (rows > height) {
        rows = height;
    }
    line = layer->cells + (stride * y + x);
    for (i = 0; i < rows; i++) {
        tile = tiles;
        cell = line;
        for (j = 0; j < columns; j++) {
            *cell++ = *tile++;
        }
        tiles += pitch;
        line += stride;
    }
    layer->dirty = 1;
}
