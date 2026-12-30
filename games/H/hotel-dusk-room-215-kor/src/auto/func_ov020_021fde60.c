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

void func_02065848();
void func_02026f90();
s32 func_02098c64();
void func_0209a464();
void func_0204dd7c();
void func_0205ab04();
void func_0205b3e4();
void func_02027654();
void func_ov020_021ffc54();
s32 func_ov020_021fe1d4();
s32 func_ov020_021fedd0();
s32 func_ov020_021fe5f8();
s32 func_ov020_021fee60();
void func_02026598();
s32 func_02028204();
void func_02027698();
void func_02026ed4();
s32 func_ov020_02201bd0();
s32 func_02009514();
extern u8 data_02104afc[];
extern u8 data_021105f8[];
extern H data_020ffdc0;
extern G data_020ffcc0;
extern u8 data_020fe3f8[];
extern u8 data_020fdc80[];

static inline void SetWnd(s32 wnd) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (wnd << 13);
}
static inline void SetSubWnd(s32 wnd) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (wnd << 13);
}

s32 func_ov020_021fde60(Obj *self) {
    s32 result = 0;

    func_02065848(self);
    func_02026f90(self->ctx);
    if (self->unk_1998 != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffdc0.unk_7A  = 0;
        data_020ffdc0.unk_7C  = 0;
        self->unk_1998        = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (self->state) {
        case 0:
            self->state = 5;
            self->next  = 1;
            break;
        case 5:
            if (self->timer == 0) {
                func_02027654(self->ctx, 0x3C);
                func_ov020_021ffc54(self);
            }
            self->timer++;
            if (self->timer > 0x3C) {
                self->state = self->next;
                self->next  = -1;
                self->timer = 0;
            }
            break;
        case 1:
            result = func_ov020_021fe1d4(self);
            break;
        case 2:
            self->state = 5;
            break;
        case 4:
            result = func_ov020_021fedd0(self);
            break;
        case 3:
            result = func_ov020_021fe5f8(self);
            break;
        case 6:
            result = func_ov020_021fee60(self);
            break;
    }
    func_02026598(self->ctx);
    if (func_02028204(self->ctx, 5) != 0 && self->state != 6 && self->state != 5) {
        if (self->state == 1) {
            self->state = 6;
            self->next  = -1;
        } else {
            self->state = 6;
            self->next  = -1;
            func_02027698(self->ctx, 0x3C);
        }
        self->timer   = 0x1E;
        self->unk_2AE = 0;
        func_02026ed4(self->ctx, -1);
    }
    if (func_ov020_02201bd0(self) != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 2);
        }
        result = 1;
    }
    return result;
}
