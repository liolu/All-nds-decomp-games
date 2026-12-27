/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Ent {
    s32 x;
    s32 y;
    u8 p8[8];
    u8 spr[0x49];
    u8 visible;
    u8 p5a[2];
} Ent;

typedef struct Self {
    u8 p0[0x418];
    s32 f418;
    s32 f41C;
    u8 p420[0x6];
    u8 f426;
    u8 p427[0x1D];
    s32 f444;
    s32 f448;
    u8 p44C[0x6];
    u8 f452;
    u8 p453[0x1D20 - 0x453];
    Ent e[0x27];
    u8 pA[0x3422 - 0x1D20 - 0x27 * 0x5C];
    s16 f3422;
    u8 p3424[0x5];
    s8 f3429;
    s16 f342A;
} Self;

typedef struct Buf {
    u8 d[0x50];
} Buf;

void func_0213e8cc(u32, s32, s32);
void *func_0212fc60(s32);
void func_0212e9f4(void *, void *);
void func_0212ea20(void *, s32, s32);
s32 func_02137ccc(Self *, u32);
void func_0212d4d4(void *, s32, s32, s32);
void func_0212edb8(s32, void *, s32);
void func_0212f540(s32, void *, s32, s32);
s32 func_020c0838(Buf *);
void func_020c62fc(s32, s32, s32);
extern s32 data_022c49c8;

void func_021382b4(Self *self) {
    Buf buf;
    s32 i;
    Ent *e;

    self->f342A++;
    if (self->f3429 == 0) {
        func_0213e8cc(0x04000050, 0x11, 0);
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1D00;
        e                            = self->e;
        for (i = 0; i < 9; i++, e++) {
            e->visible = 1;
            if (i == 0) {
                func_0212e9f4(e->spr, func_0212fc60(0));
                func_0212ea20(e->spr, 2, 0);
                e->x = 0x8000;
                e->y = 0x8200;
            } else {
                func_0212ea20(e->spr, 2, 0);
            }
        }
        self->e[1].x = 0x8000;
        self->e[1].y = 0x4000;
        self->e[2].x = 0x7000;
        self->e[2].y = 0x6000;
        self->e[3].x = 0x9000;
        self->e[3].y = 0x6000;
        self->e[4].x = 0x8000;
        self->e[4].y = 0x6000;
        self->e[5].x = 0x6000;
        self->e[5].y = 0x8000;
        self->e[6].x = 0x7000;
        self->e[6].y = 0x8000;
        self->e[7].x = 0x9000;
        self->e[7].y = 0x8000;
        self->e[8].x = 0xA000;
        self->e[8].y = 0x8000;
        e            = self->e;
        e += 9;
        for (i = 9; i < 0x27; e++, i++) {
            if (func_02137ccc(self, i) == -1) {
                e->visible = 0;
                continue;
            }
            func_0212d4d4(&data_022c49c8, 1, func_02137ccc(self, i), 1);
            func_0212edb8(func_02137ccc(self, i), e->spr, 1);
            if (i >= 0x18) {
                e->x = ((i % 3) * 16 + 0xC0) << 8;
                e->y = ((i - 0x18) / 3 * 32 + 0x28) << 8;
                func_0212f540(func_02137ccc(self, i), e->spr, 2, 1);
                func_0212ea20(e->spr, 2, 0);
            } else if (i >= 9) {
                e->x = ((i % 3) * 16 + 0x20) << 8;
                e->y = ((i - 9) / 3 * 32 + 0x28) << 8;
                func_0212f540(func_02137ccc(self, i), e->spr, 2, 1);
                func_0212ea20(e->spr, 2, 0);
            }
        }
        if (func_020c0838(&buf) != 0) {
            self->f426 |= 1;
            self->f452 |= 1;
            self->f418 = 0x5000;
            self->f41C = 0x9800;
            self->f444 = 0xA800;
            self->f448 = 0x9800;
        } else {
            self->f426 |= 1;
            self->f418 = 0x8000;
            self->f41C = 0x9800;
        }
        self->f3429 = 1;
    }
    if (self->f342A <= 0x3C) {
        return;
    }
    if (self->f3429 != 1) {
        return;
    }
    self->f3422 = 9;
    func_020c62fc(2, 1, 1);
}
