#include "m2c.h"

typedef struct {
    s32 unk_00[2];
    u8 *data;
} Tiles;

Tiles *func_02080394();
void func_020c54f4();
extern s32 data_02100d78;

void func_0206e9c8(s32 id, s32 x, s32 y, s32 color) {
    Tiles *tiles = func_02080394(&data_02100d78, 0, (s16) id);
    u8 *dst;

    if (tiles == 0) {
        func_020c54f4();
    }
    dst = tiles->data + ((x / 8) * 0x40 + (y / 8) * 0x800) + (x % 8 + (y % 8) * 8);
    if (dst > tiles->data + 0xC000) {
        func_020c54f4();
    }
    *dst = color;
}
