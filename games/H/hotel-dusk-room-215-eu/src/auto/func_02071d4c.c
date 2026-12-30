#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 width;
    u16 height;
    u8 *data;
} Tiles;

Tiles *func_02080394();
void func_020c5b58();
s32 func_020d0084();
void func_0206e9c8();
extern s32 data_02100d78;

void func_02071d4c(void *self, s32 id, s32 x, s32 y, s32 source, u32 palette) {
    u8 empty[0x20];
    s32 width;
    s32 height;
    u8 *tile;
    u8 *src;
    Tiles *tiles;
    s32 row;
    s32 column;
    tiles = func_02080394(&data_02100d78, 0, (s16) source);

    if (tiles == 0) {
        return;
    }
    height = tiles->height >> 3;
    width  = tiles->width >> 3;
    src    = tiles->data;
    func_020c5b58(empty, 0, 0x20);
    palette = (palette & 0xF) << 4;
    tile    = src;
    for (row = 0; row < height; row++) {
        for (column = 0; column < width; column++) {
            if (func_020d0084(tile, empty, 0x20) != 0) {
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
                            func_0206e9c8(id, dx, i + y, (u8) (color + (palette)));
                        }
                        color = pair >> 4;
                        if (color != 0) {
                            func_0206e9c8(id, dx + 1, i + y, (u8) (color + (palette)));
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
