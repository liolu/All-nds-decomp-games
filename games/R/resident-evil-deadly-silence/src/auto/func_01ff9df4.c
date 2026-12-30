/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
/* Fills a tile map with 8 x 16 cells. */
void func_01ff9df4(u16 *map, u16 tile, u8 width, u8 height) {
    u8 x;
    u8 y;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            map[x]        = tile++;
            map[x + 0x20] = tile++;
        }
        map += 0x40;
    }
}
