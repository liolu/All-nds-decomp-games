#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 width;
    u16 height;
    u8 *data;
} Tiles;

Tiles *func_0207eb80();
void *func_02004ef0();
s32 func_02097350();
void func_020c388c();
extern s32 data_020fd898;
extern s32 data_021046b8;

u16 *func_0206dab8(void *self, s32 screen, s32 layer, s32 id) {
    Tiles *tiles = func_0207eb80(&data_020fd898, 0, (s16) id);
    s32 width    = tiles->width >> 3;
    s32 height   = tiles->height >> 3;
    u16 tile     = 0;
    u16 *map     = func_02004ef0(0x600);
    u16 y;
    u16 x;

    if (func_02097350(&data_021046b8) != 0) {
        tile   = width * height - 1;
        height = 0x18 - height;
        width  = 0x20 - width;
        func_020c388c(0x1F00, map, 0x600);
        for (y = 0; y < 0x18; y++) {
            if (y >= height) {
                for (x = 0; x < 0x20; x++) {
                    if (x >= width) {
                        map[y * 0x20 + x] = tile-- + 0x1C00;
                    }
                }
            }
        }
    } else {
        func_020c388c(0x1300, map, 0x600);
        for (y = 0; y < 0x18; y++) {
            if (y <= height) {
                for (x = 0; x < 0x20; x++) {
                    if (x < width) {
                        map[y * 0x20 + x] = tile++ + 0x1000;
                    }
                }
            }
        }
    }
    return map;
}
