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
s32 func_020097c4(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
extern u8 data_020fdd5a[];

void func_020275ec(Obj *self) {
    s16 x;
    s16 y;
    s16 t;
    f32 scale;

    if (func_020097c4(data_020fdd5a) != 0) {
        x     = func_02009908(data_020fdd5a);
        y     = func_02009948(data_020fdd5a);
        t     = self->timer;
        scale = t / 64.0f + 0.5f;
        EnableTextures();
        func_020272f0(self, x, y, 31 - t, scale);
        self->timer += 2;
        self->timer %= 29;
    } else {
        self->timer = 0;
    }
}
