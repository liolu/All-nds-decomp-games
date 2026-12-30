#include "m2c.h"

typedef struct {
    s32 w[8];
} Quad;

typedef struct {
    u8 pad[0x2F8];
    s32 sizeB[12];
    s32 sizeA[12];
    Quad quads[6];
    Quad back;
} Obj;

void func_ov018_021fe398(Obj *self, s32 a, s32 b, s32 *size, Quad quad, s32 color, s16 alpha, s16 id);

static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}

void func_ov018_021fd784(Obj *self, s32 color) {
    s32 i;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    func_ov018_021fe398(self, 6, 1, self->sizeA, self->back, color, 0x1F, 0);
    for (i = 0; i < 6; i++) {
        func_ov018_021fe398(self, 6, 0, self->sizeB, self->quads[i], color, 0x1F, 0);
    }
}
