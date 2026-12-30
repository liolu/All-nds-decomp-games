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

void func_0200abb0();
void func_0200acf0();
s32 func_02098d00();
void func_020bf614();
void func_020bf630();
s32 func_020bfa8c();
s32 func_020bfaa0();
s32 func_020bfac8();
void func_020bfbec();
void func_020bfc68();
void func_020bfd14();
void func_020bff68();
void func_020c5928();
extern u8 data_02107b98[];
extern s32 data_02100bb0;
extern s32 data_02100bb4;

typedef struct {
    u8 unk_00[0xC20];
    s32 side;
} Screens;

extern Screens data_02102128;

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetControl(volatile u16 *reg, u32 screen, u32 character) {
    *reg = (*reg & 0x43) | screen | character;
}

s32 func_02007444(Display *self) {
    self->shown = -1;
    if (self->frame < 0) {
        return self->shown;
    }
    self->shown        = self->frame;
    data_02102128.side = self->shown & 1;
    switch (self->shown) {
        case 1:
            func_020bfac8();
            if (data_02100bb4 != 0) {
                func_020bfd14(2);
                if (func_02098d00(data_02107b98) != 0) {
                    func_020c5928(0, data_02100bb4, 0x06820000, 0x8000);
                } else {
                    func_020c5928(0, data_02100bb0, 0x06820000, 0x8000);
                }
            }
            func_020bff68(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            } else {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            }
            func_020bfa8c();
            func_020bfc68(4);
            func_020bfd14(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bf630(1, 0, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            func_020bf614(5);
            SetPlanes((volatile u32 *) 0x04001000, 4);
            SetControl((volatile u16 *) 0x0400100C, 0x4000, 0x84);
            break;
        case 0:
            func_020bfac8();
            if (data_02100bb0 != 0) {
                func_020bfd14(2);
                if (func_02098d00(data_02107b98) != 0) {
                    func_020c5928(0, data_02100bb0, 0x06820000, 0x8000);
                } else {
                    func_020c5928(0, data_02100bb4, 0x06820000, 0x8000);
                }
            }
            func_020bff68(3);
            if (self->swapped == 0) {
                *(volatile u16 *) 0x04000304 &= ~0x8000;
            } else {
                *(volatile u16 *) 0x04000304 |= 0x8000;
            }
            func_020bfaa0();
            func_020bfbec(8);
            func_020bfd14(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bf630(1, 5, 1);
            SetPlanes((volatile u32 *) 0x04000000, 0x11);
            SetControl((volatile u16 *) 0x0400000C, 0x4000, 0x84);
            func_020bf614(5);
            SetPlanes((volatile u32 *) 0x04001000, 0x10);
            func_0200acf0(&data_02102128);
            break;
    }
    func_0200abb0(&data_02102128);
    self->frame++;
    self->frame %= self->count;
    return self->shown;
}
