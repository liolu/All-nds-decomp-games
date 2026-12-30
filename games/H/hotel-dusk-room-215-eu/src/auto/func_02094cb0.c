#include "m2c.h"

typedef struct {
    u16 *dst;
    u16 *src;
    u8 unk_08[0x204];
    u16 unk_20C;
    u16 count;
} Fade;

s32 func_02094c74();

void func_02094cb0(Fade *self) {

    s32 r;
    s32 g;
    s32 b;
    s32 i;

    for (i = 0; i < self->count; i++) {
        u16 d        = self->dst[i];
        u16 s        = self->src[i];
        r            = d & 0x1F;
        g            = (d & 0x3E0) >> 5;
        b            = (d & 0x7C00) >> 10;
        r            = func_02094c74(self, r, s & 0x1F);
        g            = func_02094c74(self, g, (s & 0x3E0) >> 5);
        b            = func_02094c74(self, b, (s & 0x7C00) >> 10);
        self->dst[i] = r | (g << 5) | (b << 10);
    }
}
