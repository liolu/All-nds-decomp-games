#include "m2c.h"

typedef struct {
    u8 unk_00[2];
    u8 swap;
} Screen;

s32 func_020bf84c();
s32 func_020bf744();
s32 func_020bf730();
s32 func_020bf71c();
s32 func_020bf708();
s32 func_020bf6f4();
s32 func_020bf6d0();
s32 func_020bf6bc();
s32 func_020bf6a8();
void func_020bf4bc();
void func_020c36f4();

static inline void SetSwap(volatile u16 *reg, u32 value) {
    *reg = (*reg & ~0x8000) | (value << 15);
}

void func_02007b0c(Screen *self) {
    self->swap = 1;
    SetSwap((volatile u16 *) 0x04000304, self->swap);
    func_020bf6f4();
    func_020bf708();
    func_020bf6a8();
    func_020bf6d0();
    func_020bf6bc();
    func_020bf71c();
    func_020bf744();
    func_020bf730();
    func_020bf4bc(0x1FF);
    func_020c36f4(0, 0x06800000, 0xA4000);
    func_020bf84c();
    func_020c36f4(0xC0, 0x07000000, 0x400);
    func_020c36f4(0, 0x05000000, 0x400);
    func_020c36f4(0xC0, 0x07000400, 0x400);
    func_020c36f4(0, 0x05000400, 0x400);
}
