#include "m2c.h"

typedef struct {
    u8 unk_00[2];
    u8 swap;
} Screen;

s32 func_020bd8c8();
s32 func_020bd9c0();
s32 func_020bd9e8();
s32 func_020bd9fc();
s32 func_020bda10();
s32 func_020bda24();
s32 func_020bda38();
s32 func_020bda5c();
s32 func_020bda70();
void func_020bdc70();
void func_020c38ec();

static inline void SetSwap(volatile u16 *reg, u32 value) {
    *reg = (*reg & ~0x8000) | (value << 15);
}

void func_02007b34(Screen *self) {
    self->swap = 1;
    SetSwap((volatile u16 *) 0x04000304, self->swap);
    func_020bda24();
    func_020bda10();
    func_020bda70();
    func_020bda38();
    func_020bda5c();
    func_020bd9fc();
    func_020bd9c0();
    func_020bd9e8();
    func_020bdc70(0x1FF);
    func_020c38ec(0, 0x06800000, 0xA4000);
    func_020bd8c8();
    func_020c38ec(0xC0, 0x07000000, 0x400);
    func_020c38ec(0, 0x05000000, 0x400);
    func_020c38ec(0xC0, 0x07000400, 0x400);
    func_020c38ec(0, 0x05000400, 0x400);
}
