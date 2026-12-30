#include "m2c.h"

typedef struct {
    u8 unk_00[2];
    u8 swap;
} Screen;

s32 func_020bf96c();
s32 func_020bfa64();
s32 func_020bfa8c();
s32 func_020bfaa0();
s32 func_020bfab4();
s32 func_020bfac8();
s32 func_020bfadc();
s32 func_020bfb00();
s32 func_020bfb14();
void func_020bfd14();
void func_020c5a94();

static inline void SetSwap(volatile u16 *reg, u32 value) {
    *reg = (*reg & ~0x8000) | (value << 15);
}

void func_02007bc8(Screen *self) {
    self->swap = 1;
    SetSwap((volatile u16 *) 0x04000304, self->swap);
    func_020bfac8();
    func_020bfab4();
    func_020bfb14();
    func_020bfadc();
    func_020bfb00();
    func_020bfaa0();
    func_020bfa64();
    func_020bfa8c();
    func_020bfd14(0x1FF);
    func_020c5a94(0, 0x06800000, 0xA4000);
    func_020bf96c();
    func_020c5a94(0xC0, 0x07000000, 0x400);
    func_020c5a94(0, 0x05000000, 0x400);
    func_020c5a94(0xC0, 0x07000400, 0x400);
    func_020c5a94(0, 0x05000400, 0x400);
}
