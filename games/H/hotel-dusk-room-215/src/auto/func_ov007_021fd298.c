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

typedef struct {
    s32 unk_00;
    f32 step;
} Params;

extern u8 data_020fd85a[];
extern const Params data_ov007_021fff40;
s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_ov007_021ff688(Obj *, Vec3 *, s32, s32);
s32 func_ov007_021ff854(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
extern const s32 data_ov007_021fff48;
extern const s32 data_ov007_021fff68[];
s32 func_ov007_021ff958(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
s32 func_ov007_021ffbe0(Obj *, int, f32, f32);

void func_ov007_021fd298(Obj *self) {
    s16 x = func_02009920(data_020fd85a);
    s16 y = func_02009960(data_020fd85a);
    Vec3 dir;
    Vec3 hit;
    f32 step;
    int i;

    func_ov007_021ff688(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov007_021fff48);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    func_ov007_021ff958(self, &self->eye, &dir, &hit, self->unk_404.verts);
    step = data_ov007_021fff40.step;
    for (i = 0; i < data_ov007_021fff68[self->entries[self->selected].kind]; i++) {
        if (self->entries[self->selected].pos.x < hit.x - self->entries[self->selected].grab.x) {
            if (func_ov007_021ffbe0(self, self->selected, step, 0.0f) == 0) {
                self->entries[self->selected].pos.x += (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
            }
        } else if (self->entries[self->selected].pos.x > hit.x - self->entries[self->selected].grab.x) {
            if (func_ov007_021ffbe0(self, self->selected, 0.0f - step, 0.0f) == 0) {
                self->entries[self->selected].pos.x -= (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
            }
        }
        if (self->entries[self->selected].kind == 3) {
            if (self->entries[self->selected].pos.z < hit.z - self->entries[self->selected].grab.z) {
                if (func_ov007_021ffbe0(self, self->selected, 0.0f, step) == 0) {
                    self->entries[self->selected].pos.z += (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
                }
            } else if (self->entries[self->selected].pos.z > hit.z - self->entries[self->selected].grab.z) {
                if (func_ov007_021ffbe0(self, self->selected, 0.0f, 0.0f - step) == 0) {
                    self->entries[self->selected].pos.z -= (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
                }
            }
        }
    }
    if (func_ov007_021ff854(self, &self->eye, &dir, &hit, self->quads[self->entries[self->selected].kind].verts,
                            self->entries[self->selected]) == 0) {
        self->unk_2E0 = 0;
    }
}
