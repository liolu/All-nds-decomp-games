#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 grab;
    f32 unk_18;
    f32 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
    s32 unk_2C;
} Entry;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    u8 pad_000[0x2A0];
    s16 unk_2A0;
    s16 unk_2A2;
    Vec3 eye;
    u8 pad_2B0[0x30];
    u8 unk_2E0;
    u8 pad_2E1;
    s16 selected;
    Quad quads[4];
    Quad unk_404;
    Quad unk_44C;
    Quad unk_494;
    u8 pad_4DC[4];
    Entry entries[0x14];
} Obj;

void func_ov007_021ff1ac(Obj *, s32, s32, Quad *, Entry, s32, s32);
void func_ov007_021ff7ec(Obj *, s32, s32, Entry, s32);
s32 func_ov007_022006ac(Obj *);

void func_ov007_021feaec(Obj *self, s32 arg1) {
    int i;

    for (i = 0; i < 0x14; i++) {
        if (self->entries[i].kind != -1) {
            func_ov007_021ff7ec(self, 6, 0, self->entries[i], arg1);
        }
    }
    func_ov007_021ff1ac(self, 6, 0, &self->unk_44C, self->entries[func_ov007_022006ac(self)], arg1, 0);
    func_ov007_021ff1ac(self, 6, 0, &self->unk_494, self->entries[func_ov007_022006ac(self)], arg1, 1);
}
