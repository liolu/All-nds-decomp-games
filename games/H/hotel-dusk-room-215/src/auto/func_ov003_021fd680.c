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

void func_ov003_021fdca4(Obj *, s32, s32, Entry, s32);
void func_ov003_021fe50c(Obj *, Entry, s32);

void func_ov003_021fd680(Obj *self, s32 arg1) {
    int i;
    int j;

    for (i = 0; i < 0x14; i++) {
        if (self->entries[i].kind != -1) {
            func_ov003_021fdca4(self, 6, 0, self->entries[i], arg1);
        }
    }
    for (j = 0; j < 0x14; j++) {
        if (self->entries[j].kind != -1) {
            func_ov003_021fe50c(self, self->entries[j], arg1);
        }
    }
}
