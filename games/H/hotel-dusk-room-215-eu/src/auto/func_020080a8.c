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

void func_020bf630();
void func_020bfe74();
void func_020bff68();
void func_020c016c();
void func_020c03ec();

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

void func_020080a8(Display *self) {
    func_020bff68(0);
    func_020bfe74(0);
    func_020c03ec(3);
    func_020c016c(0x40);
    func_020bf630(1, 5, 0);
    SetPlanes((volatile u32 *) 0x04000000, 0x1F);
    SetControl((volatile u16 *) 0x04000008, 0x600, 0xC);
    SetControl((volatile u16 *) 0x0400000A, 0x2400, 0x184);
    SetControl((volatile u16 *) 0x0400000C, 0x6400, 0x30);
    SetControl((volatile u16 *) 0x0400000E, 0xA000, 0x10);
    SetPriority((volatile u16 *) 0x04000008, 0);
    SetPriority((volatile u16 *) 0x0400000A, 1);
    SetPriority((volatile u16 *) 0x0400000C, 2);
    SetPriority((volatile u16 *) 0x0400000E, 3);
    self->frame = -1;
}
