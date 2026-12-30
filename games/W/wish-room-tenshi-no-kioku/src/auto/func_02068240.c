#include "m2c.h"

typedef struct Tile {
    u32 rows[8];
} Tile;

typedef struct Cell {
    u8 pad_0[0x30];
    Tile tiles[4];
} Cell;

typedef struct Widget {
    u8 pad_0[0x68];
} Widget;

typedef struct Banner {
    void *vtable;
    Cell *cells[8];
    u8 *sources[8];
    Widget widgets[8];
    u8 dirty[8];
    u8 kind;
    s16 x;
    s16 y;
    s32 unk_394;
    s32 unk_398;
    s32 unk_39C;
} Banner;

void func_020c3638();

void func_02068240(Banner *self, int x) {
    s32 cell;
    u8 *tiles;
    s32 column;
    u8 *source;
    s32 pixel;
    s32 j;
    s32 i;

    if (x >= 0x80) {
        return;
    }
    cell              = x / 16;
    tiles             = (u8 *) self->cells[cell]->tiles;
    self->dirty[cell] = 1;
    source            = self->sources[cell];
    column            = x - cell * 16;
    pixel             = column % 8;
    for (i = 0; i < 2; i++) {
        u32 offset = (column / 8) * 32 + i * 64 + pixel / 2;
        u8 *src    = source + offset;
        u8 *dst    = tiles + offset;

        for (j = 0; j < 8; j++, dst += 4, src += 4) {
            if (dst > tiles + 0x80) {
                func_020c3638();
            }
            if (pixel & 1) {
                u8 high = (*src & 0xF0) >> 4;
                *dst &= 0xF;
                *dst |= (u8) high << 4;
            } else {
                u8 low = *src & 0xF;
                *dst &= 0xF0;
                *dst |= low & 0xF;
            }
        }
    }
}
