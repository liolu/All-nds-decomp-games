#include "m2c.h"

typedef struct {
    u8 pad_000[0x320];
    s32 scroll;
    s32 unk_324;
    u8 bar[8];
    f32 rate;
} Obj;

s32 func_02009524();
void func_0209b9b0();
extern u8 data_020fdd40[];

void func_0207b82c(Obj *self) {
    f32 rate = self->scroll / -192.0f;
    f32 next = rate;

    if (func_02009524(data_020fdd40, 0) != 0) {
        next = rate - 0.025f;
    } else if (func_02009524(data_020fdd40, 1) != 0) {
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
        func_0209b9b0(self->bar);
    }
}
