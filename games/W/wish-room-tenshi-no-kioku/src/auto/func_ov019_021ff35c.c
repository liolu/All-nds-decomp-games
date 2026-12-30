#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 pad[5];
    s32 vx;
    s32 vy;
    s32 pad2;
    u8 active;
} Quad;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x45C];
    Quad quads[0x80];
    u8 pad_1A68[0x26];
    s16 unk_1A8E;
    s16 unk_1A90;
    s16 unk_1A92;
    s16 unk_1A94;
    s16 unk_1A96;
    u8 unk_1A98;
    u8 unk_1A99;
} Obj;

s32 func_020259c0();

void func_ov019_021ff35c(Obj *self) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (self->quads[i].active) {
            f32 dx;
            f32 dy;
            self->quads[i].x += self->quads[i].vx;
            self->quads[i].y += self->quads[i].vy;
            dx = (f32) self->quads[i].x / 4096.0f - 0.28125f;
            dy = (f32) self->quads[i].y / 4096.0f - -0.9166667f;
            if (dy < 0.1f) {
                self->quads[i].active = 0;
                self->unk_1A94        = func_020259c0(self->ctx, self->unk_1A94 + 1, 0, 500);
                if (self->unk_1A94 == 125) {
                    self->unk_1A99 = 0;
                    self->unk_1A90 = 1;
                    self->unk_1A92 = 1;
                    self->unk_1A98 = 1;
                    self->unk_1A94++;
                } else if (self->unk_1A94 == 250) {
                    self->unk_1A90 = 2;
                    self->unk_1A92 = 2;
                    self->unk_1A98 = 0;
                    self->unk_1A94++;
                } else if (self->unk_1A94 == 375) {
                    self->unk_1A90 = 3;
                    self->unk_1A92 = 3;
                    self->unk_1A98 = 1;
                    self->unk_1A94++;
                }
            }
        }
    }
}
