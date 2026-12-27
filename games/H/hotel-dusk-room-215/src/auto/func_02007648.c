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

void func_0200aae8();
void func_0200ac28();
void func_020bd570();
void func_020bd58c();
s32 func_020bd9fc();
s32 func_020bda24();
s32 func_020bda70();
void func_020bdb48();
void func_020be348();

typedef struct {
    u8 unk_00[0xC20];
    s32 side;
} Screens;

extern Screens data_020fec48;

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

s32 func_02007648(Display *self) {
    self->shown = -1;
    if (self->frame < 0) {
        return self->shown;
    }
    self->shown        = self->frame;
    data_020fec48.side = self->shown & 1;
    func_020bda24();
    if (self->swapped == 0) {
        *(volatile u16 *) 0x04000304 &= ~0x8000;
    } else {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
    func_020bd9fc();
    func_020bdb48(8);
    func_020bda70();
    func_020be348(4);
    func_020bd58c(1, 5, 0);
    SetPlanes((volatile u32 *) 0x04000000, 0x14);
    SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x84);
    func_020bd570(5);
    SetPlanes((volatile u32 *) 0x04001000, 0x10);
    func_0200ac28(&data_020fec48);
    func_0200aae8(&data_020fec48);
    self->frame++;
    self->frame %= self->count;
    return self->shown;
}
