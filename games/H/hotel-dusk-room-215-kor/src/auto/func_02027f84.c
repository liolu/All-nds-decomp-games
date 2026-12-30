#include "m2c.h"

typedef struct {
    s8 unk_000[0x124];
    s16 timer;
} Obj;

static inline void EnableTextures(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = 0;
}

void func_02027c88(Obj *, s32, s32, s16, f32);
s32 func_020097b4(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
extern u8 data_020fdc9a[];

void func_02027f84(Obj *self) {
    s16 x;
    s16 y;
    s16 t;
    f32 scale;

    if (func_020097b4(data_020fdc9a) != 0) {
        x     = func_020098f8(data_020fdc9a);
        y     = func_02009938(data_020fdc9a);
        t     = self->timer;
        scale = t / 64.0f + 0.5f;
        EnableTextures();
        func_02027c88(self, x, y, 31 - t, scale);
        self->timer += 2;
        self->timer %= 29;
    } else {
        self->timer = 0;
    }
}
