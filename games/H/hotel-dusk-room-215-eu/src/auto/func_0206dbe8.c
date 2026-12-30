#include "m2c.h"
typedef struct {
    s32 unk_00[2];
    u8 *data;
} Tiles;
Tiles *func_02080394();
extern s32 data_02100d78;

static inline u8 GetPixel(u8 *data, u16 x, s32 y) {
    return data[x * 8 + y];
}

s32 func_0206dbe8(void *self, u16 x, u16 y, s16 id) {
    Tiles *tiles = func_02080394(&data_02100d78, 0, (s16) (id + 0x20));
    u16 tx;
    u16 ty;
    u16 fy;
    u16 fx;
    u8 *data;

    if (tiles == 0) {
        return -1;
    }
    y    = 0x100 - y;
    tx   = x / 8;
    ty   = y / 8;
    fx   = x % 8;
    fy   = y % 8;
    data = tiles->data + (ty * 0x40 + tx * 0x800);
    return *(u8 *) ((fx * 8 + fy) + (s32) data) - 1;
}
