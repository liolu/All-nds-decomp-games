#include "m2c.h"

typedef struct {
    s32 w[11];
} Quad;

typedef struct {
    u8 pad[0x2EC];
    u8 unk_2EC;
    u8 pad_2ED[0xB];
    s32 size_2F8[12];
    s32 size_328[12];
    s32 size_358[24];
    Quad quad_3B8;
    Quad quad_3E4;
    Quad quad_410;
    Quad quad_43C;
    u8 pad_468[0x162C];
    s16 unk_1A94;
    s16 unk_1A96;
    u8 unk_1A98;
    u8 unk_1A99;
} Obj;

void func_ov019_021fe648(Obj *self, s32 a, s32 b, s32 *size, Quad quad, s32 color, s16 alpha, s16 id, s16 e);
void func_ov019_021fea68(Obj *self, s32 a, s32 b, s32 *size, Quad quad, s32 color, s16 alpha, s16 id);
void func_ov019_021ff4c0(Obj *self, s32 color);

static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}

void func_ov019_021fd864(Obj *self, s32 color) {
    s32 alpha;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    func_ov019_021fe648(self, 6, 8, self->size_358, self->quad_43C, color, 0x1F, 0, 0x1F);
    func_ov019_021ff4c0(self, color);
    if (self->unk_2EC) {
        func_ov019_021fe648(self, 1, 0, self->size_328, self->quad_3E4, color, 0, 0, 0x1F);
    } else if (self->unk_1A94 > 0) {
        if (self->unk_1A99) {
            alpha = 0x1F - self->unk_1A96;
            if (alpha > 0) {
                func_ov019_021fe648(self, 6, 4, self->size_328, self->quad_3E4, color, alpha, 1, 0x1F);
            }
        } else if (self->unk_1A98) {
            func_ov019_021fe648(self, 6, 4, self->size_328, self->quad_3E4, color, 0x1F, 1, 0x1F);
            if (self->unk_1A96 > 0) {
                func_ov019_021fe648(self, 6, 5, self->size_328, self->quad_410, color, self->unk_1A96, 2, 0x1F);
            }
        } else {
            alpha = 0x1F - self->unk_1A96;
            if (alpha > 0) {
                func_ov019_021fe648(self, 6, 4, self->size_328, self->quad_3E4, color, alpha, 1, 0x1F);
            }
            func_ov019_021fe648(self, 6, 5, self->size_328, self->quad_410, color, 0x1F, 2, 0x1F);
        }
    }
    func_ov019_021fea68(self, 6, 0, self->size_2F8, self->quad_3B8, color, 0x1F, 3);
}
