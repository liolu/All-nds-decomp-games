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

s32 func_020ce15c();
void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
Cell *func_02008738();
u8 *func_02004ed8();
void func_020c3d30();
void func_020c3c9c();
extern u8 data_020f6da8[];
extern u8 data_020f6dc8[];
extern u8 data_020fdd2c[];
extern void *data_020f6d18[];

s32 func_02067e4c(Banner *self, u8 kind, s16 x, s16 y, s32 arg4) {
    u8 archive[0x110];
    s32 i4;
    s32 i2;
    s32 i1;
    Tile *tile;
    s32 j;
    u32 color;
    s32 i3;
    int i;
    u8 *p;
    s32 i5;

    self->kind    = kind;
    self->x       = x;
    self->y       = y;
    self->unk_394 = arg4;
    self->unk_398 = 0;
    self->unk_39C = 0;
    func_020ce15c(self->dirty, 1, 8);
    func_01ff9878(archive);
    func_01ff9880(archive, data_020f6da8, data_020f6dc8);
    for (i = 0; i < 8; i++) {
        self->cells[i]   = func_02008738(data_020fdd2c, data_020f6d18[i], archive);
        self->sources[i] = func_02004ed8(0x80);
        func_020c3d30(self->cells[i]->tiles, self->sources[i], 0x80);
        func_020c3c9c(self->cells[i]->tiles, 0xFF, 0x80);
    }
    func_01ff98f8(archive);
    color = 1;
    color |= color << 4;
    color |= color << 8;
    color |= color << 16;
    for (i1 = 0; i1 < 8; i1++) {
        tile = self->cells[i1]->tiles;
        for (j = 0; j < 4; j++, tile++) {
            if (j >= 2) {
                tile->rows[7] = color;
            } else {
                tile->rows[0] = color;
            }
        }
    }
    p = (u8 *) &self->cells[0]->tiles[0].rows[1];
    for (i2 = 1; i2 < 8; i2++, p += 4) {
        *p = 0x1F;
    }
    p = (u8 *) &self->cells[0]->tiles[2];
    for (i3 = 0; i3 < 7; i3++, p += 4) {
        *p = 0x1F;
    }
    p = (u8 *) &self->cells[7]->tiles[1].rows[1];
    for (i4 = 1; i4 < 8; i4++, p += 4) {
        p[3] = (p[3] & 0xF) | 0x10;
    }
    p = (u8 *) &self->cells[7]->tiles[3];
    for (i5 = 0; i5 < 7; i5++, p += 4) {
        p[3] = (p[3] & 0xF) | 0x10;
    }
    func_01ff987c(archive);
    return 1;
}
