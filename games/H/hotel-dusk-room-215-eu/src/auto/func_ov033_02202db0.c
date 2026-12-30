#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08[5];
    s16 kind;
} Entry;

typedef struct {
    u8 unk_000[0x41C];
    Entry entries[6];
} Obj;

void func_ov033_02202db0(Obj *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        f32 x;
        f32 y;

        if (arg0->entries[i].kind != 0 && arg0->entries[i].kind != 10) {
            arg0->entries[i].x += ((arg0->entries[i].kind - 1) % 3 - 1) * 0xAB;
            arg0->entries[i].y += ((arg0->entries[i].kind - 1) / 3 - 1) * 0xAB;
        }
        x = arg0->entries[i].x / 4096.0f;
        y = arg0->entries[i].y / 4096.0f;
        if (x * x > 4.0f || y * y > 4.0f) {
            arg0->entries[i].kind = 10;
        }
    }
}
