#include "m2c.h"

typedef struct {
    u8 pad_000[0x320];
    s32 scroll;
    s32 unk_324;
    u8 bar[8];
    f32 rate;
} Obj;

s32 func_0200953c();
void func_0209b9a8();
extern u8 data_020fd840[];

void func_0207b3dc(Obj *self) {
    f32 rate = self->scroll / -192.0f;
    f32 next = rate;

    if (func_0200953c(data_020fd840, 0) != 0) {
        next = rate - 0.025f;
    } else if (func_0200953c(data_020fd840, 1) != 0) {
        next = rate;
        next += 0.025f;
    }
    if (next < 0.0f) {
        next = 0.0f;
    }
    if (next > 1.0f) {
        next = 1.0f;
    }
    if (next != rate) {
        self->scroll = -192.0f * next;
        self->rate   = next;
        func_0209b9a8(self->bar);
    }
}
