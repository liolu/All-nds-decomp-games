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
s32 func_02097358();
void func_020bd85c();
void func_020bd878();
s32 func_020bdcd4();
s32 func_020bdce8();
s32 func_020bdd10();
void func_020bde34();
void func_020bdeb0();
void func_020bdf5c();
void func_020be1b0();
void func_020c3a6c();
extern u8 data_02104738[];
extern s32 data_020fdbcc;
extern s32 data_020fdbd4;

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

s32 func_02007398(Display *self) {
    self->shown = -1;
    if (self->frame < 0) {
        return self->shown;
    }
    self->shown        = self->frame;
    data_020ff148.side = self->shown & 1;
    switch (self->shown) {
        case 1:
            func_020bdd10();
            if (data_020fdbd4 != 0) {
                func_020bdf5c(2);
                if (func_02097358(data_02104738) != 0) {
                    func_020c3a6c(0, data_020fdbd4, 0x06820000, 0x8000);
                } else {
                    func_020c3a6c(0, data_020fdbcc, 0x06820000, 0x8000);
                }
            }
            func_020be1b0(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            } else {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            }
            func_020bdcd4();
            func_020bdeb0(4);
            func_020bdf5c(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bd878(1, 0, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            func_020bd85c(5);
            SetPlanes((volatile u32 *) 0x04001000, 4);
            SetControl((volatile u16 *) 0x0400100C, 0x4000, 0x84);
            break;
        case 0:
            func_020bdd10();
            if (data_020fdbcc != 0) {
                func_020bdf5c(2);
                if (func_02097358(data_02104738) != 0) {
                    func_020c3a6c(0, data_020fdbcc, 0x06820000, 0x8000);
                } else {
                    func_020c3a6c(0, data_020fdbd4, 0x06820000, 0x8000);
                }
            }
            func_020be1b0(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            } else {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            }
            func_020bdce8();
            func_020bde34(8);
            func_020bdf5c(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bd878(1, 5, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x84);
            func_020bd85c(5);
            SetPlanes((volatile u32 *) 0x04001000, 0x10);
            func_0200ac44(&data_020ff148);
            break;
    }
    func_0200ab04(&data_020ff148);
    self->frame++;
    self->frame %= self->count;
    return self->shown;
}
