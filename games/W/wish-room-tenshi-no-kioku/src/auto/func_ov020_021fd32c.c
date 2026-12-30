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

void func_02065134();
void func_02026674();
s32 func_02097358();
void func_020989c4();
void func_0204d900();
void func_0205a62c();
void func_0205af0c();
void func_02026cbc();
void func_ov020_021ff230();
s32 func_ov020_021fd6a0();
s32 func_ov020_021fe3b4();
s32 func_ov020_021fdbdc();
s32 func_ov020_021fe444();
void func_02025cd0();
s32 func_0202786c();
void func_02026d00();
void func_020265b8();
s32 func_ov020_022011ac();
s32 func_02009524();
extern u8 data_02104738[];
extern u8 data_0211020c[];
extern H data_020ffe7c;
extern G data_020ffd7c;
extern u8 data_020fe4b4[];
extern u8 data_020fdd40[];

static inline void SetWnd(s32 wnd) {}
static inline void SetSubWnd(s32 wnd) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (wnd << 13);
}

s32 func_ov020_021fd32c(Obj *self) {
    s32 result = 0;

    func_02065134(self);
    func_02026674(self->ctx);
    if (self->unk_1998 != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffe7c.unk_7A  = 0;
        data_020ffe7c.unk_7C  = 0;
        self->unk_1998        = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (self->state) {
        case 0:
            self->state = 5;
            self->next  = 1;
            break;
        case 5:
            if (self->timer == 0) {
                func_02026cbc(self->ctx, 0x3C);
                func_ov020_021ff230(self);
            }
            self->timer++;
            if (self->timer > 0x3C) {
                self->state = self->next;
                self->next  = -1;
                self->timer = 0;
            }
            break;
        case 1:
            result = func_ov020_021fd6a0(self);
            break;
        case 2:
            self->state = 5;
            break;
        case 4:
            result = func_ov020_021fe3b4(self);
            break;
        case 3:
            result = func_ov020_021fdbdc(self);
            break;
        case 6:
            result = func_ov020_021fe444(self);
            break;
    }
    func_02025cd0(self->ctx);
    if (func_0202786c(self->ctx, 5) != 0 && self->state != 6 && self->state != 5) {
        if (self->state == 1) {
            self->state = 6;
            self->next  = -1;
        } else {
            self->state = 6;
            self->next  = -1;
            func_02026d00(self->ctx, 0x3C);
        }
        self->timer   = 0x1E;
        self->unk_2AE = 0;
        func_020265b8(self->ctx, -1);
    }
    if (func_ov020_022011ac(self) != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 2);
        }
        result = 1;
    }
    return result;
}
