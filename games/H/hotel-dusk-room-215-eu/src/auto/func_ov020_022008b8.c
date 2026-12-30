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

void func_02065b70();
void func_020275ec();
s32 func_02098d00();
void func_0209a500();
void func_0204e0e8();
void func_0205ae60();
void func_0205b740();
void func_02027c78();
void func_ov020_022027c4();
s32 func_ov020_02200c2c();
s32 func_ov020_02201948();
s32 func_ov020_02201170();
s32 func_ov020_022019d8();
void func_02026bf4();
s32 func_02028828();
void func_02027cbc();
void func_02027530();
s32 func_ov020_02204740();
s32 func_02009524();
extern u8 data_02107b98[];
extern u8 data_02113694[];
extern H data_02102e5c;
extern G data_02102d5c;
extern u8 data_02101494[];
extern u8 data_020fdd40[];

static inline void SetWnd(s32 wnd) {}
static inline void SetSubWnd(s32 wnd) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (wnd << 13);
}

s32 func_ov020_022008b8(Obj *self) {
    s32 result = 0;

    func_02065b70(self);
    func_020275ec(self->ctx);
    if (self->unk_1998 != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102e5c.unk_7A  = 0;
        data_02102e5c.unk_7C  = 0;
        self->unk_1998        = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (self->state) {
        case 0:
            self->state = 5;
            self->next  = 1;
            break;
        case 5:
            if (self->timer == 0) {
                func_02027c78(self->ctx, 0x3C);
                func_ov020_022027c4(self);
            }
            self->timer++;
            if (self->timer > 0x3C) {
                self->state = self->next;
                self->next  = -1;
                self->timer = 0;
            }
            break;
        case 1:
            result = func_ov020_02200c2c(self);
            break;
        case 2:
            self->state = 5;
            break;
        case 4:
            result = func_ov020_02201948(self);
            break;
        case 3:
            result = func_ov020_02201170(self);
            break;
        case 6:
            result = func_ov020_022019d8(self);
            break;
    }
    func_02026bf4(self->ctx);
    if (func_02028828(self->ctx, 5) != 0 && self->state != 6 && self->state != 5) {
        if (self->state == 1) {
            self->state = 6;
            self->next  = -1;
        } else {
            self->state = 6;
            self->next  = -1;
            func_02027cbc(self->ctx, 0x3C);
        }
        self->timer   = 0x1E;
        self->unk_2AE = 0;
        func_02027530(self->ctx, -1);
    }
    if (func_ov020_02204740(self) != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 2);
        }
        result = 1;
    }
    return result;
}
