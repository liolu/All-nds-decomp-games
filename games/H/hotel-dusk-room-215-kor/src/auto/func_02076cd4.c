#include "m2c.h"

typedef struct {
    u8 pixels[0x40];
} Tile;

typedef struct {
    s32 unk_00[2];
    Tile *data;
} Tiles;

Tiles *func_0207f8a0();
extern s32 data_020fdcd8;

void func_02076cd4(void *self, s32 to, s32 from, s32 dstX, s16 dstY, s16 left, s16 top, s16 right, s16 bottom) {
    Tiles *src;
    Tiles *dst;
    s32 y;
    s32 x;
    s32 row;
    s32 column;
    Tile *srcData;
    Tile *dstData;

    src     = func_0207f8a0(&data_020fdcd8, 0, (s16) from);
    dst     = func_0207f8a0(&data_020fdcd8, 0, (s16) to);
    srcData = src->data;
    y       = top;
    row     = dstY << 5;
    dstData = dst->data;
    for (; y < bottom + 1; y++, row += 32) {
        column = dstX;
        for (x = left; x < right + 1; x++, column++) {
            dstData[row + column] = srcData[y * 32 + x];
        }
    }
}
