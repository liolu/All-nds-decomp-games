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

void func_020bea24();
void func_020bf2a0();
void func_020bf0c8();
void func_020befc8();
void func_020bee78();
void func_020bebe8();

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

void func_02007ecc(Display *self) {
    func_020bf0c8(3);
    func_020bebe8(8);
    func_020bf2a0(0x10);
    func_020bee78(0x20);
    func_020befc8(0x40);
    func_020bea24(1, 5, 1);
    SetPlanes((volatile u32 *) 0x04000000, 0x1F);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetControl((volatile u16 *) 0x0400000A, 0x200, 0x1C);
    SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x110);
    SetControl((volatile u16 *) 0x0400000E, 0x4000, 4);
    SetPriority((volatile u16 *) 0x04000008, 3);
    SetPriority((volatile u16 *) 0x0400000A, 1);
    SetPriority((volatile u16 *) 0x0400000C, 2);
    SetPriority((volatile u16 *) 0x0400000E, 3);
    SetPlanes((volatile u32 *) 0x04000000, 0x1E);
    self->frame = -1;
}
