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

void func_02008554();
void func_02087170();
void func_020bf614();
void func_020bf630();
s32 func_020bf96c();
s32 func_020bfa64();
s32 func_020bfa8c();
s32 func_020bfaa0();
s32 func_020bfab4();
s32 func_020bfac8();
s32 func_020bfadc();
s32 func_020bfb00();
s32 func_020bfb14();
void func_020bfb60();
void func_020bfbec();
void func_020bfc68();
void func_020bfd14();
void func_020bfe74();
void func_020bff68();
void func_020c016c();
void func_020c0280();
void func_020c0e74();
void func_020c5208();
void func_020c5a94();
extern u8 data_02101a58[];

static inline void ClearMemory(u32 value, u32 address, u32 size) {
    func_020c5a94(value, address, size);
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

void func_0200639c(Display *self) {
    func_020bf96c();
    func_020bfac8();
    func_020bfab4();
    func_020bfb14();
    func_020bfadc();
    func_020bfb00();
    func_020bfaa0();
    func_020bfa64();
    func_020bfa8c();
    func_020bfd14(0x1FF);
    ClearMemory(0, 0x06800000, 0xA4000);
    func_020bf96c();
    func_020bff68(3);
    func_020bfe74(0x10);
    func_020c0280(0x20);
    func_020c016c(0x40);
    SetPlanes((volatile u32 *) 0x04000000, 0x13);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetPriority((volatile u16 *) 0x04000008, 1);
    SetPriority((volatile u16 *) 0x04000008, 2);
    SetPriority((volatile u16 *) 0x0400000A, 0);
    SetPriority((volatile u16 *) 0x0400000C, 3);
    SetPriority((volatile u16 *) 0x0400000E, 3);
    func_020bfc68(4);
    func_020bfbec(0x100);
    func_020bfb60(0x80);
    func_020bf614(5);
    SetPlanes((volatile u32 *) 0x04001000, 0x1E);
    SetObjMapping((volatile u32 *) 0x04001000, 0x10);
    SetControl((volatile u16 *) 0x0400100A, 0x200, 0x1C);
    SetControl((volatile u16 *) 0x0400100C, 0x4000, 0x110);
    SetControl((volatile u16 *) 0x0400100E, 0x4000, 4);
    *(volatile u16 *) 0x04000060 &= 0xFFFFCFFD;
    *(volatile u32 *) 0x04000540 = 0;
    func_020c0e74(0, 0x1F, 0x7FFF, 0, 0);
    func_020bfd14(8);
    func_020bf630(0xE, 4, 1);
    func_020c5208();
    SetPlanes((volatile u32 *) 0x04000000, 0x13);
    SetPlanes((volatile u32 *) 0x04001000, 0x1E);
    self->frame = -1;
    func_02008554(self);
    func_02087170(data_02101a58);
}
