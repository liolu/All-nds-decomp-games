#include "m2c.h"

typedef struct {
    s32 v[12];
} Shape;

typedef struct {
    s32 w[7];
    u8 active;
    s32 pad[2];
} Quad;

typedef struct {
    u8 pad[0x2AE];
    s16 state;
    u8 pad_2B0[0x48];
    u8 hidden;
    s32 cur;
    s32 pad_300[2];
    f32 scale;
    u8 pad_30C[0x40];
    Shape shapes[4];
    Quad quads[4];
} Obj;

void func_ov021_021fea88(Obj *self, s32 a, s32 b, Shape *size, Quad quad, s32 color, s16 alpha, s16 id, f32 scale);

static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}

void func_ov021_021fe198(Obj *self, s32 color) {
    s32 i;
    s32 j;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    if (self->hidden) {
        for (i = 0; i < 4; i++) {
            if (self->quads[i].active) {
                if (i == self->cur && (self->state == 2 || self->state == 3 || self->state == 5)) {
                    func_ov021_021fea88(self, 6, (s16) (i + 1), &self->shapes[i], self->quads[i], color, 0, 0, self->scale);
                } else {
                    func_ov021_021fea88(self, 6, (s16) (i + 1), &self->shapes[i], self->quads[i], color, 0, 0, 1.0f);
                }
            }
        }
    } else {
        for (j = 0; j < 4; j++) {
            if (self->quads[j].active) {
                if (j == self->cur && (self->state == 2 || self->state == 3 || self->state == 5)) {
                    func_ov021_021fea88(self, 6, (s16) (j + 1), &self->shapes[j], self->quads[j], color, 0x1F, 0, self->scale);
                } else {
                    func_ov021_021fea88(self, 6, (s16) (j + 1), &self->shapes[j], self->quads[j], color, 0x1F, 0, 1.0f);
                }
            }
        }
    }
}
