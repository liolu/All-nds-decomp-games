#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2A0];
    s16 state;
    s16 unk_2AE;
    s16 unk_2B0;
    s16 next;
    s32 pad_2B4;
    s32 timer;
    u8 pad_2BC[0x16DC];
    s16 unk_1998;
} Obj;

typedef struct {
    u8 pad[0x5CC];
    s32 unk_5CC;
} G;

typedef struct {
    u8 pad[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} H;

void func_02064c80();
void func_02026594();
s32 func_02097350();
void func_020989bc();
void func_0204d480();
void func_0205a1ac();
void func_0205aa8c();
void func_02026bdc();
void func_ov020_021ff244();
s32 func_ov020_021fd6b4();
s32 func_ov020_021fe3c8();
s32 func_ov020_021fdbf0();
s32 func_ov020_021fe458();
void func_02025bf0();
s32 func_0202778c();
void func_02026c20();
void func_020264d8();
s32 func_ov020_022011c0();
s32 func_0200953c();
extern u8 data_021046b8[];
extern u8 data_0211018c[];
extern H data_020ff97c;
extern G data_020ff87c;
extern u8 data_020fdfb4[];
extern u8 data_020fd840[];

static inline void SetWnd(s32 wnd) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (wnd << 13);
}
static inline void SetSubWnd(s32 wnd) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (wnd << 13);
}

s32 func_ov020_021fd308(Obj *self) {
    s32 result = 0;

    func_02064c80(self);
    func_02026594(self->ctx);
    if (self->unk_1998 != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff97c.unk_7A  = 0;
        data_020ff97c.unk_7C  = 0;
        self->unk_1998        = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (self->state) {
        case 0:
            self->state = 5;
            self->next  = 1;
            break;
        case 5:
            if (self->timer == 0) {
                func_02026bdc(self->ctx, 0x3C);
                func_ov020_021ff244(self);
            }
            self->timer++;
            if (self->timer > 0x3C) {
                self->state = self->next;
                self->next  = -1;
                self->timer = 0;
            }
            break;
        case 1:
            result = func_ov020_021fd6b4(self);
            break;
        case 2:
            self->state = 5;
            break;
        case 4:
            result = func_ov020_021fe3c8(self);
            break;
        case 3:
            result = func_ov020_021fdbf0(self);
            break;
        case 6:
            result = func_ov020_021fe458(self);
            break;
    }
    func_02025bf0(self->ctx);
    if (func_0202778c(self->ctx, 5) != 0 && self->state != 6 && self->state != 5) {
        if (self->state == 1) {
            self->state = 6;
            self->next  = -1;
        } else {
            self->state = 6;
            self->next  = -1;
            func_02026c20(self->ctx, 0x3C);
        }
        self->timer   = 0x1E;
        self->unk_2AE = 0;
        func_020264d8(self->ctx, -1);
    }
    if (func_ov020_022011c0(self) != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 2);
        }
        result = 1;
    }
    if (func_0200953c(data_020fd840, 4) != 0) {
        SetWnd(0);
        SetSubWnd(0);
    }
    return result;
}
