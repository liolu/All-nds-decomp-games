#include "m2c.h"

void *func_02004ef0(s32);
void func_02004f30(void *);
s32 func_02097350(void *);
void func_020c388c(s32, void *, s32);
void func_020a43a0(void *, s32, s32, void *, s32);
extern u8 data_021046b8[];

void func_020a4224(void *self, s32 screen, s32 layer, u16 width, u16 height) {
    u16 y;
    u16 *map;
    u16 x;
    s32 top;
    s32 left;
    u16 tile;

    width >>= 3;
    height >>= 3;
    tile = 0;
    map  = func_02004ef0(0x600);

    if (func_02097350(data_021046b8) != 0) {
        tile = width * height - 1;
        top  = 24 - height;
        left = 32 - width;
        func_020c388c(0x1F00, map, 0x600);
        for (y = 0; y < 24; y++) {
            if (y >= top) {
                for (x = 0; x < 32; x++) {
                    if (x >= left) {
                        map[y * 32 + x] = tile-- + 0x1C00;
                    }
                }
            }
        }
    } else {
        func_020c388c(0x1300, map, 0x600);
        for (y = 0; y < 24; y++) {
            if (y <= height) {
                for (x = 0; x < 32; x++) {
                    if (x < width) {
                        map[y * 32 + x] = tile++ + 0x1000;
                    }
                }
            }
        }
    }
    func_020a43a0(self, screen, layer, map, 0x600);
    func_02004f30(map);
}
