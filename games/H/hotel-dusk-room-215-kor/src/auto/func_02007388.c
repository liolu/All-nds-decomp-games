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

void func_0200aa84();
void func_0200abc4();
s32 func_02098c64();
void func_020bea8c();
void func_020bea24();
s32 func_020bf730();
s32 func_020bf71c();
s32 func_020bf6f4();
void func_020bf584();
void func_020bf4dc();
void func_020bf4bc();
void func_020bf0c8();
void func_020c3260();
extern u8 data_02104afc[];
extern s32 data_020fdb10;
extern s32 data_020fdb14;

typedef struct {
    u8 unk_00[0xC20];
    s32 side;
} Screens;

extern Screens data_020ff08c;

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

s32 func_02007388(Display *self) {
    self->shown = -1;
    if (self->frame < 0) {
        return self->shown;
    }
    self->shown        = self->frame;
    data_020ff08c.side = self->shown & 1;
    switch (self->shown) {
        case 1:
            func_020bf6f4();
            if (data_020fdb14 != 0) {
                func_020bf4bc(2);
                if (func_02098c64(data_02104afc) != 0) {
                    func_020c3260(0, data_020fdb14, 0x06820000, 0x8000);
                } else {
                    func_020c3260(0, data_020fdb10, 0x06820000, 0x8000);
                }
            }
            func_020bf0c8(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            } else {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            }
            func_020bf730();
            func_020bf4dc(4);
            func_020bf4bc(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bea24(1, 0, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            func_020bea8c(5);
            SetPlanes((volatile u32 *) 0x04001000, 4);
            SetControl((volatile u16 *) 0x0400100C, 0x4000, 0x84);
            break;
        case 0:
            func_020bf6f4();
            if (data_020fdb10 != 0) {
                func_020bf4bc(2);
                if (func_02098c64(data_02104afc) != 0) {
                    func_020c3260(0, data_020fdb10, 0x06820000, 0x8000);
                } else {
                    func_020c3260(0, data_020fdb14, 0x06820000, 0x8000);
                }
            }
            func_020bf0c8(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            } else {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            }
            func_020bf71c();
            func_020bf584(8);
            func_020bf4bc(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bea24(1, 5, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x84);
            func_020bea8c(5);
            SetPlanes((volatile u32 *) 0x04001000, 0x10);
            func_0200abc4(&data_020ff08c);
            break;
    }
    func_0200aa84(&data_020ff08c);
    self->frame++;
    self->frame %= self->count;
    return self->shown;
}
