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

void func_0200ab04();
void func_0200ac44();
void func_020bd85c();
void func_020bd878();
s32 func_020bdce8();
s32 func_020bdd10();
s32 func_020bdd5c();
void func_020bde34();
void func_020be634();

typedef struct {
    u8 unk_00[0xC20];
    s32 side;
} Screens;

extern Screens data_020ff148;

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

s32 func_02007630(Display *self) {
    self->shown = -1;
    if (self->frame < 0) {
        return self->shown;
    }
    self->shown        = self->frame;
    data_020ff148.side = self->shown & 1;
    func_020bdd10();
    if (self->swapped == 0) {
        *(volatile u16 *) 0x04000304 &= ~0x8000;
    } else {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
    func_020bdce8();
    func_020bde34(8);
    func_020bdd5c();
    func_020be634(4);
    func_020bd878(1, 5, 0);
    SetPlanes((volatile u32 *) 0x04000000, 0x14);
    SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x84);
    func_020bd85c(5);
    SetPlanes((volatile u32 *) 0x04001000, 0x10);
    func_0200ac44(&data_020ff148);
    func_0200ab04(&data_020ff148);
    self->frame++;
    self->frame %= self->count;
    return self->shown;
}
