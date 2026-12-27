#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 unk_18;
    f32 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
} Entry;

typedef struct {
    Vec3 pos;
    s32 unk_0C;
} Point;

typedef struct {
    u8 pad_000[0x44C];
    Entry entries[0x14];
    Point points[0x14];
} Obj;

s32 func_ov003_021fed90(Obj *, Entry, Entry, f32, f32);

s32 func_ov003_021fef24(Obj *self, s32 index, f32 dx, f32 dz) {
    int i;

    for (i = 0; i < 0x14; i++) {
        if (index != i && self->entries[i].kind != -1) {
            if (func_ov003_021fed90(self, self->entries[index], self->entries[i], dx, dz)) {
                return 1;
            }
        }
    }
    return 0;
}
