#include "m2c.h"

typedef struct {
    u32 seed;
    u32 multiplier;
    u32 increment;
} Random;

typedef struct {
    s32 unk_00[3];
    s16 state;
    s16 unk_0E;
    s32 speed[10];
    s32 position[10];
    s16 count;
    s16 unk_62;
    u8 enabled[2];
    u8 paused;
    u8 unk_67[0x4D];
    Random random;
    s16 alpha;
} Obj;

void func_02085a74(s32 *mgr, s32 screen, s32 layer, s32 x, s32 y, s32 w, s32 h, s32 u, s32 v, s32 uw, s32 vh, s32 depth,
                   s16 alpha, s32 id, s32 color, s32 arg15, s32 arg16);
extern s32 data_020fe9bc[];

static inline u16 Random_Next(Random *random, s32 range) {
    random->seed = random->multiplier * random->seed + random->increment;
    return ((random->seed >> 16) * range) >> 16;
}

void func_02096690(Obj *self, s32 screen) {
    int i;

    if (self->state != 6) {
        return;
    }
    if (self->enabled[1 - screen] == 0) {
        return;
    }
    for (i = 0; i < 10; i++) {
        switch (i) {
            case 0:
            case 6: {
                s32 x;

                if (Random_Next(&self->random, 2) != 0) {
                    x = self->speed[i] * 12;
                } else {
                    x = 0xC0 - self->speed[i] * 12;
                }
                if (self->alpha > 0) {
                    func_02085a74(data_020fe9bc, 0, 5, x, 0, 8, 0x100, i * 8, self->speed[i] * 8, 8, 0x80 - self->speed[i] * 8,
                                  0x800, self->alpha, i + 11, 0x7FFF, 0, -1);
                }
                break;
            }
            case 1:
            case 3:
            case 4:
            case 7:
                if (self->speed[i] >= 0) {
                    self->position[i] = (self->position[i] + 0x20) % 256;
                    if (self->alpha > 2) {
                        func_02085a74(data_020fe9bc, 0, 5, self->speed[i] * 16, 0, 8, self->position[i], i * 8, 0, 8, 0x80,
                                      0x800, self->alpha, i + 11, 0x7FFF, 0, -1);
                    }
                }
                break;
            case 8:
            case 9:
                if (self->paused == 0) {
                    self->position[i] += self->speed[i];
                    self->position[i] += 0xC0;
                    self->position[i] %= 0xC0;
                    if (self->alpha > 1) {
                        func_02085a74(data_020fe9bc, 0, 5, self->position[i], 0, 8, 0x100, 0x18, 0, 8, 0x80, 0x800,
                                      self->alpha, i + 11, 0x7FFF, 0, -1);
                    }
                }
                break;
        }
    }
    if (self->alpha > 3 && self->count > 0) {
        s16 alpha = self->count % 3;

        alpha += 1;

        if (alpha > self->alpha) {
            alpha = self->alpha;
        }
        func_02085a74(data_020fe9bc, 0, 6, 0, 0, 0xC0, 0x100, 0, 0, 0x30, 0x40, 0x99A, alpha, 0x13, 0x5294, 0, -1);
    }
}
