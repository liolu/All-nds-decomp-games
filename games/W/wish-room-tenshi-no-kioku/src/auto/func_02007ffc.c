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
void func_020be0bc();
void func_020be1b0();
void func_020be3b4();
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

void func_02007ffc(Display *self) {
    func_020be1b0(0);
    func_020be0bc(0);
    func_020be634(3);
    func_020be3b4(0x40);
    func_020bd878(1, 5, 0);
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
