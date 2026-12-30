#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08[6];
} Entry;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x410];
    Entry entries[6];
} Obj;

f32 func_0202591c(void *, s16);
f32 func_02025940(void *, s16);

s16 func_ov033_021ff9f0(Obj *arg0, s32 index) {
    s32 left   = (s32) (func_0202591c(arg0->unk_00C, 0x2A) > 0.0f ? 0.5f + 4096.0f * func_0202591c(arg0->unk_00C, 0x2A)
                                                                  : 4096.0f * func_0202591c(arg0->unk_00C, 0x2A) - 0.5f);
    s32 right  = (s32) (func_0202591c(arg0->unk_00C, 0x9E) > 0.0f ? 0.5f + 4096.0f * func_0202591c(arg0->unk_00C, 0x9E)
                                                                  : 4096.0f * func_0202591c(arg0->unk_00C, 0x9E) - 0.5f);
    s32 top    = (s32) (func_02025940(arg0->unk_00C, 0x45) > 0.0f ? 0.5f + 4096.0f * func_02025940(arg0->unk_00C, 0x45)
                                                                  : 4096.0f * func_02025940(arg0->unk_00C, 0x45) - 0.5f);
    s32 bottom = (s32) (func_02025940(arg0->unk_00C, 0xD0) > 0.0f ? 0.5f + 4096.0f * func_02025940(arg0->unk_00C, 0xD0)
                                                                  : 4096.0f * func_02025940(arg0->unk_00C, 0xD0) - 0.5f);
    s32 col;
    s32 row;

    if (arg0->entries[index].x < left) {
        col = -1;
    } else if (arg0->entries[index].x >= left && arg0->entries[index].x < right) {
        col = 0;
    } else {
        col = 1;
    }
    if (arg0->entries[index].y > top) {
        row = 1;
    } else if (arg0->entries[index].y <= top && arg0->entries[index].y > bottom) {
        row = 0;
    } else {
        row = -1;
    }
    if (col == 0 && row == 0) {
        return 0;
    }
    return col + 2 + (row + 1) * 3;
}
