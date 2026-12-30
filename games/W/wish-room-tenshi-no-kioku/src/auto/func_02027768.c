#include "m2c.h"

typedef struct {
    s8 unk_000[0x124];
    s16 timer;
} Obj;

static inline void EnableTextures(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = 0;
}

void func_020272f0(Obj *, s32, s32, s16, f32);

void func_02027768(Obj *self, s32 x, s32 y, f32 base) {
    s16 t     = self->timer;
    f32 scale = t / 64.0f + base;

    EnableTextures();
    func_020272f0(self, x, y, 31 - t, scale);
    self->timer++;
    self->timer %= 29;
}
