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

void func_020084a8();
void func_02085dac();
void func_020bd85c();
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
void func_020bdda8();
void func_020bde34();
void func_020bdeb0();
void func_020bdf5c();
void func_020be0bc();
void func_020be1b0();
void func_020be3b4();
void func_020be4c8();
void func_020bf0bc();
void func_020c33c8();
void func_020c3bd8();
extern u8 data_020fea78[];

static inline void ClearMemory(u32 value, u32 address, u32 size) {
    func_020c3bd8(value, address, size);
}

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

static inline void SetScreenOffset(volatile u32 *reg, u32 offset) {
    *reg = (*reg & ~0x38000000) | (offset << 27);
}

static inline void SetCharacterOffset(volatile u32 *reg, u32 offset) {
    *reg = (*reg & ~0x07000000) | (offset << 24);
}

static inline void SetObjMapping(volatile u32 *reg, u32 mode) {
    *reg = (*reg & 0xFFCFFFEF) | mode;
}

void func_020062f0(Display *self) {
    func_020bdbb4();
    func_020bdd10();
    func_020bdcfc();
    func_020bdd5c();
    func_020bdd24();
    func_020bdd48();
    func_020bdce8();
    func_020bdcac();
    func_020bdcd4();
    func_020bdf5c(0x1FF);
    ClearMemory(0, 0x06800000, 0xA4000);
    func_020bdbb4();
    func_020be1b0(3);
    func_020be0bc(0x10);
    func_020be4c8(0x20);
    func_020be3b4(0x40);
    SetPlanes((volatile u32 *) 0x04000000, 0x13);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetPriority((volatile u16 *) 0x04000008, 1);
    SetPriority((volatile u16 *) 0x04000008, 2);
    SetPriority((volatile u16 *) 0x0400000A, 0);
    SetPriority((volatile u16 *) 0x0400000C, 3);
    SetPriority((volatile u16 *) 0x0400000E, 3);
    func_020bdeb0(4);
    func_020bde34(0x100);
    func_020bdda8(0x80);
    func_020bd85c(5);
    SetPlanes((volatile u32 *) 0x04001000, 0x1E);
    SetObjMapping((volatile u32 *) 0x04001000, 0x10);
    SetControl((volatile u16 *) 0x0400100A, 0x200, 0x1C);
    SetControl((volatile u16 *) 0x0400100C, 0x4000, 0x110);
    SetControl((volatile u16 *) 0x0400100E, 0x4000, 4);
    *(volatile u16 *) 0x04000060 &= 0xFFFFCFFD;
    *(volatile u32 *) 0x04000540 = 0;
    func_020bf0bc(0, 0x1F, 0x7FFF, 0, 0);
    func_020bdf5c(8);
    func_020bd878(0xE, 4, 1);
    func_020c33c8();
    SetPlanes((volatile u32 *) 0x04000000, 0x13);
    SetPlanes((volatile u32 *) 0x04001000, 0x1E);
    self->frame = -1;
    func_020084a8(self);
    func_02085dac(data_020fea78);
}
