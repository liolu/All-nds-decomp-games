#include "m2c.h"

typedef struct {
    u8 unk_00[0x3C];
    s32 frame;
    s32 shown;
    u8 unk_44[4];
    s32 swapped;
    u8 unk_4C[0x28];
    s32 kind;
    s32 unk_78;
    s32 count;
    s32 unk_80;
} Display;

void func_020bd878();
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
void func_020be0bc();
void func_020be1b0();
void func_020be3b4();
void func_020be4c8();
void func_020be634();

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

static inline void SetObjMapping(volatile u32 *reg, u32 mode) {
    *reg = (*reg & 0xFFCFFFEF) | mode;
}

static inline void SetScreenOffset(volatile u32 *reg, u32 offset) {
    *reg = (*reg & ~0x38000000) | (offset << 27);
}

static inline void SetCharacterOffset(volatile u32 *reg, u32 offset) {
    *reg = (*reg & ~0x07000000) | (offset << 24);
}

void func_020080e0(Display *self) {
    func_020bdbb4();
    func_020bdd10();
    func_020bdcfc();
    func_020bdd5c();
    func_020bdd24();
    func_020bdd48();
    func_020bdce8();
    func_020bdcac();
    func_020bdcd4();
    func_020be1b0(3);
    func_020be634(8);
    func_020be0bc(0x10);
    func_020be4c8(0x20);
    func_020be3b4(0x40);
    SetPlanes((volatile u32 *) 0x04000000, 0x13);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetControl((volatile u16 *) 0x0400000A, 0x200, 0x1C);
    SetPriority((volatile u16 *) 0x04000008, 1);
    SetPriority((volatile u16 *) 0x0400000A, 0);
    SetPriority((volatile u16 *) 0x04000008, 1);
    SetPriority((volatile u16 *) 0x0400000A, 0);
    *(volatile u16 *) 0x0400000A &= ~0x40;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(volatile u16 *) 0x04000050 = 0;
    func_020bd878(0xA, 4, 1);
    func_020bdf5c(4);
    SetPlanes((volatile u32 *) 0x04001000, 0x16);
    self->frame = -1;
}
