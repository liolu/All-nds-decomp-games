#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    Vec3 v[4];
} Quad;

typedef struct {
    Vec3 pos;
    s32 unk_0C[3];
    f32 angle;
    s16 kind;
    s16 image;
} Param;

typedef struct {
    u8 pad_000[0x2ED];
    u8 dragging;
    u8 pad_2EE[2];
    s32 selected;
    s32 frame;
    s32 unk_2F8;
    Quad quads[6];
    Param entries[6];
    Param params[4];
    s16 alpha;
    s16 alpha2;
    u8 pad_560[0x30];
    s16 images[6];
} Obj;

typedef struct {
    s32 scale;
    s32 count;
} Drag;

static inline void DiffAmb(u16 diffuse, u16 ambient) {
    *(volatile u32 *) 0x040004C0 = diffuse | (ambient << 16);
}

static inline void SpecEmi(u16 specular, u16 emission) {
    *(volatile u32 *) 0x040004C4 = specular | (emission << 16);
}

void *func_02084fcc(void *, s32, s32);
void func_ov033_021ffae8(Obj *, s32, s32, Quad *, Param, Mtx44 *, s16, s16, f32);
void func_ov033_021ffb6c(Obj *, s32, s32, Quad *, Param, Mtx44 *, s16, f32);
void func_ov033_021ffff4(Obj *, s32, s32, Quad *, Param, Mtx44 *, s32, s16, s16);
extern u8 data_020fe9bc[];
extern Drag data_ov033_02200820;

void func_ov033_021fe664(Obj *self, Mtx44 *view) {
    f32 scale;
    s32 alpha;
    s32 light;
    s16 index;
    s16 quad;
    s32 i;

    DiffAmb(0x7FFF, 0x7FFF);
    SpecEmi(0x7FFF, 0);
    func_ov033_021ffff4(self, 6, 0, &self->quads[1], self->params[0], view, 0, 0x1F, 0);
    if (self->alpha > 0) {
        func_ov033_021ffff4(self, 6, 10, &self->quads[2], self->params[1], view, -0x29, self->alpha, 10);
        func_ov033_021ffae8(self, 6, 3, &self->quads[3], self->params[2], view, self->alpha, 0, 1.0f);
    }
    if (self->alpha2 > 0) {
        func_ov033_021ffae8(self, 6, 2, &self->quads[4], self->params[3], view, self->alpha2, 0, 1.0f);
    }
    alpha = 0x1F - self->alpha2;
    if (alpha > 0) {
        func_ov033_021ffae8(self, 6, 1, &self->quads[4], self->params[3], view, alpha, 0, 1.0f);
    }
    if (func_02084fcc(data_020fe9bc, 6, 4) == 0) {
        return;
    }
    for (i = 0; i < data_ov033_02200820.count; i++) {
        if (self->entries[i].kind == 0 && self->selected != i && self->entries[i].pos.z != 0x1000) {
            light = 0x1F - i / 2;
        } else {
            light = 0x1F;
        }
        if (self->entries[i].image == 0) {
            quad  = self->images[i];
            index = quad + 4;
        } else {
            quad = 0;
            if (self->entries[i].image < 2) {
                index = 7;
            } else if (self->entries[i].image < 5) {
                index = 8;
            } else {
                index = 9;
            }
        }
        func_ov033_021ffb6c(self, 6, index, &self->quads[quad], self->entries[i], view, light, 1.0f);
    }
    scale = 1.0f + (f32) self->frame / 256.0f;
    alpha = self->frame / 4 + 1;
    if (self->dragging == 0) {
        return;
    }
    func_ov033_021ffae8(self, 6, 11, &self->quads[5], self->entries[self->selected], view, alpha, 0x14, scale);
}
