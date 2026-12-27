#include "m2c.h"

typedef struct {
    u8 pad_00[0xC];
    u8 *pixels;
    u8 pad_10[5];
    u8 erase;
} Obj;

s32 func_020789bc();

void func_02078930(Obj *self, s32 x, s32 y) {
    u8 *dst;

    if (func_020789bc(self, x, y) == 0) {
        return;
    }
    y   = 0xFF - y;
    dst = self->pixels + ((y / 8 << 6) + (x / 8 << 11)) + (y % 8 + (x % 8) * 8);
    if (dst > self->pixels + 0xC000) {
        return;
    }
    *dst = self->erase == 0 ? 1 : 0;
}
