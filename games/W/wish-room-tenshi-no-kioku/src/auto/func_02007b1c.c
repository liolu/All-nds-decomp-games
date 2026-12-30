#include "m2c.h"

typedef struct {
    u8 unk_00[2];
    u8 swap;
} Screen;

s32 func_020bdbb4();
s32 func_020bdcac();
s32 func_020bdcd4();
s32 func_020bdce8();
s32 func_020bdcfc();
s32 func_020bdd10();
s32 func_020bdd24();
s32 func_020bdd48();
s32 func_020bdd5c();
void func_020bdf5c();
void func_020c3bd8();

static inline void SetSwap(volatile u16 *reg, u32 value) {
    *reg = (*reg & ~0x8000) | (value << 15);
}

void func_02007b1c(Screen *self) {
    self->swap = 1;
    SetSwap((volatile u16 *) 0x04000304, self->swap);
    func_020bdd10();
    func_020bdcfc();
    func_020bdd5c();
    func_020bdd24();
    func_020bdd48();
    func_020bdce8();
    func_020bdcac();
    func_020bdcd4();
    func_020bdf5c(0x1FF);
    func_020c3bd8(0, 0x06800000, 0xA4000);
    func_020bdbb4();
    func_020c3bd8(0xC0, 0x07000000, 0x400);
    func_020c3bd8(0, 0x05000000, 0x400);
    func_020c3bd8(0xC0, 0x07000400, 0x400);
    func_020c3bd8(0, 0x05000400, 0x400);
}
