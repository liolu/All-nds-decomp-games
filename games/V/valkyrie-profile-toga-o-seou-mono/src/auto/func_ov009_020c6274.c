/* compiler: 2.0/sp2p2 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ u16 flags; /* bit 0 = hidden */
    /* 0x1E */ u8 unk_1E[0x22];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ int scaleX;
    /* 0x4C */ int scaleY;
    /* 0x50 */ u8 unk_50[0xF];
    /* 0x5F */ u8 unk_5F_0 : 2;
    u8 unk_5F_2 : 1;
    /* 0x60 */ u8 unk_60[0x14];
    /* 0x74 */ int timer;
    /* 0x78 */ int duration;
    /* 0x7C */ u8 unk_7C[0x12];
    /* 0x8E */ u8 state;
} Sprite;

int func_02000e44(int a, int b); /* fixed point division */
extern u16 data_020b8258;

static inline int Sprite_IsIdle(Sprite *self) {
    return self->state == 0 || self->state == 1;
}

static inline void Sprite_SetPos(Sprite *self, int x, int y) {
    self->unk_5F_2 = 0;
    self->x        = x;
    self->y        = y;
}

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

void func_ov009_020c6274(Sprite *self) {
    int rate;
    int x;

    if (Sprite_IsIdle(self)) {
        return;
    }
    // volatile: the target reads state again after the inlined test above
    switch (((volatile Sprite *) self)->state) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            Sprite_SetPos(self, 0x120000, 0xC0000);
            self->flags &= ~1;
            self->timer = 0;
            self->state = 3;
        case 3:
            self->timer += data_020b8258;
            rate = func_02000e44(self->timer << 12, self->duration << 12);
            x    = FxMul(0x1000 - rate, 0x20000);
            Sprite_SetPos(self, 0x100000 + x, self->y);
            if (self->timer >= self->duration) {
                Sprite_SetPos(self, 0x100000, 0xC0000);
                self->flags &= ~1;
                self->state = 0;
                self->timer = 0;
            }
            break;
        case 4:
            Sprite_SetPos(self, 0x100000, 0xC0000);
            self->flags &= ~1;
            self->timer = 0;
            self->state = 5;
        case 5:
            self->timer += data_020b8258;
            rate = func_02000e44(self->timer << 12, self->duration << 12);
            x    = FxMul(rate, 0x20000);
            Sprite_SetPos(self, 0x100000 + x, self->y);
            if (self->timer >= self->duration) {
                Sprite_SetPos(self, 0x120000, 0xC0000);
                self->flags |= 1;
                self->state = 1;
                self->timer = 0;
            }
            break;
    }
}
