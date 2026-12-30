#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08[7];
} Entry;

typedef struct {
    u8 unk_000[0x858];
    Entry entries[11];
} Obj;

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
    u16 unk_16;
} Image;

Image *func_02084fcc(void *, s32, s16);
extern u8 data_020fe9bc[];

s32 func_ov034_02201718(Obj *arg0, f32 x, f32 y) {
    s32 i;

    for (i = 0; i < 11; i++) {
        Image *image = func_02084fcc(data_020fe9bc, 6, i);
        f32 h        = image->unk_14 / 192.0f;
        f32 w        = image->unk_16 / 192.0f;
        f32 dx       = arg0->entries[i].x / 4096.0f - x;
        f32 dy       = arg0->entries[i].y / 4096.0f - y;

        if (dx * dx < w * w && dy * dy < h * h) {
            return i;
        }
    }
    return -1;
}
