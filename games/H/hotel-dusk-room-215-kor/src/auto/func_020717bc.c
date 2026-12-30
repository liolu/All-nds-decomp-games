#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 width;
    u16 height;
    u8 *data;
} Tiles;

Tiles *func_0207f8a0();
void func_020c37e8();
s32 func_020ce330();
void func_0206e648();
extern s32 data_020fdcd8;

void func_020717bc(void *self, s32 id, s32 x, s32 y, s32 source, u32 palette) {
    u8 empty[0x20];
    s32 width;
    s32 height;
    u8 *tile;
    u8 *src;
    Tiles *tiles;
    s32 row;
    s32 column;
    tiles = func_0207f8a0(&data_020fdcd8, 0, (s16) source);

    if (tiles == 0) {
        return;
    }
    height = tiles->height >> 3;
    width  = tiles->width >> 3;
    src    = tiles->data;
    func_020c37e8(empty, 0, 0x20);
    palette = (palette & 0xF) << 4;
    tile    = src;
    for (row = 0; row < height; row++) {
        for (column = 0; column < width; column++) {
            if (func_020ce330(tile, empty, 0x20) != 0) {
                s32 i;
                for (i = 0; i < 8; i++) {
                    s32 j;
                    s32 dx;
                    dx = x + column * 8;
                    for (j = 0; j < 4; j++) {
                        u8 color;
                        u8 pair;
                        pair  = *src;
                        color = pair & 0xF;
                        if (color != 0) {
                            func_0206e648(id, dx, i + y, (u8) (color + (palette)));
                        }
                        color = pair >> 4;
                        if (color != 0) {
                            func_0206e648(id, dx + 1, i + y, (u8) (color + (palette)));
                        }
                        src++;
                        dx += 2;
                    }
                }
            }
            tile += 0x20;
            src = tile;
        }
        y += 8;
    }
}
