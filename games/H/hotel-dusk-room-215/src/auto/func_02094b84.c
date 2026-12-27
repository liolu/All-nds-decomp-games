#include "m2c.h"

typedef struct {
    u8 b[0x40];
} Tile;

typedef struct {
    u8 bits[0x60];
    Tile tiles[1];
} Pack;

s32 func_02094b68();

void func_02094b84(s32 arg0, Tile *dst, Pack *pack) {
    Tile *src;
    u16 i;

    src = pack->tiles;
    for (i = 0; i < 0x300; i++) {
        if (func_02094b68(pack, i) != 0) {
            dst[i] = *src;
            src++;
        }
    }
}
