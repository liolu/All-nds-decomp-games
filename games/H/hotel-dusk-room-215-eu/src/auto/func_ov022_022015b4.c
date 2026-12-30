#include "m2c.h"

typedef struct {
    s32 w[9];
} Quad;

typedef struct {
    u8 pad[0x300];
    u8 unk_300;
    u8 pad_301[0x17];
    s32 size_318[12];
    s32 size_348[12];
    s32 size_378[61];
    s32 unk_46C;
    s32 pad_470[3];
    Quad quad_47C;
    Quad quad_4A0;
    Quad quad_4C4;
} Obj;

void func_ov022_02203830(Obj *self, s32 a, s32 b, s32 *size, Quad quad, s32 color);
void func_ov022_02204bf4(Obj *self, s32 a, s32 b, s32 *size, Quad quad, s32 color, s16 alpha, s16 id);

static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}

void func_ov022_022015b4(Obj *self, s32 color) {
    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    if (self->unk_46C != 0) {
        func_ov022_02203830(self, 6, 2, self->size_378, self->quad_4A0, color);
    } else {
        func_ov022_02203830(self, 6, 1, self->size_378, self->quad_4A0, color);
    }
    if (self->unk_300) {
        func_ov022_02204bf4(self, 6, 1, self->size_318, self->quad_47C, color, 0x1F, 0);
    }
    func_ov022_02204bf4(self, 6, 3, self->size_348, self->quad_4C4, color, 0x1F, 0);
}
