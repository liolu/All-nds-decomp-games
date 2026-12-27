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
s32 func_02097350();
void func_020bd570();
void func_020bd58c();
s32 func_020bd9e8();
s32 func_020bd9fc();
s32 func_020bda24();
void func_020bdb48();
void func_020bdbc4();
void func_020bdc70();
void func_020bdec4();
void func_020c3780();
extern u8 data_021046b8[];
extern s32 data_020fd6d0;
extern s32 data_020fd6d4;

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

s32 func_020073b0(Display *self) {
    self->shown = -1;
    if (self->frame < 0) {
        return self->shown;
    }
    self->shown        = self->frame;
    data_020fec48.side = self->shown & 1;
    switch (self->shown) {
        case 1:
            func_020bda24();
            if (data_020fd6d4 != 0) {
                func_020bdc70(2);
                if (func_02097350(data_021046b8) != 0) {
                    func_020c3780(0, data_020fd6d4, 0x06820000, 0x8000);
                } else {
                    func_020c3780(0, data_020fd6d0, 0x06820000, 0x8000);
                }
            }
            func_020bdec4(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            } else {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            }
            func_020bd9e8();
            func_020bdbc4(4);
            func_020bdc70(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bd58c(1, 0, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            func_020bd570(5);
            SetPlanes((volatile u32 *) 0x04001000, 4);
            SetControl((volatile u16 *) 0x0400100C, 0x4000, 0x84);
            break;
        case 0:
            func_020bda24();
            if (data_020fd6d0 != 0) {
                func_020bdc70(2);
                if (func_02097350(data_021046b8) != 0) {
                    func_020c3780(0, data_020fd6d0, 0x06820000, 0x8000);
                } else {
                    func_020c3780(0, data_020fd6d4, 0x06820000, 0x8000);
                }
            }
            func_020bdec4(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            } else {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            }
            func_020bd9fc();
            func_020bdb48(8);
            func_020bdc70(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bd58c(1, 5, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x84);
            func_020bd570(5);
            SetPlanes((volatile u32 *) 0x04001000, 0x10);
            func_0200ac28(&data_020fec48);
            break;
    }
    func_0200aae8(&data_020fec48);
    self->frame++;
    self->frame %= self->count;
    return self->shown;
}
