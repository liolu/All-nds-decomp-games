#include "m2c.h"

extern "C" {
struct File;
s32 func_01ff9878(File *);
void func_01ff987c(File *);
}

struct File {
    s32 w[68];

    File() {
        func_01ff9878(this);
    }
    ~File() {
        func_01ff987c(this);
    }
};

extern "C" {

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 state;
    s16 step;
    u8 pad_2B0[0xA];
    s16 unk_2BA;
    u8 pad_2BC[6];
    s16 timer;
    u8 pad_2C4[0xDD];
    u8 unk_3A1;
    u8 pad_3A2[0x19E];
    s16 room;
    s8 answer;
    s16 unk_544;
    u16 mask;
    u16 unk_548;
    u8 pad_54A[0x1A];
    s16 x;
    s16 y;
    u8 pad_568[0x32];
    s16 unk_59A;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08;
    s32 unk_0C;
} Slot;

s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_02009844(void *, void *);
void func_02009f14(void *, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026d00(void *, s32);
void func_02065278(void *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_020830e0(void *, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
s32 func_ov038_021fe460(Obj *);
void func_ov038_021fdf78(Obj *);

void func_02026f48(void *, s32);
void func_02064fcc(void *, s32, s32);
void func_02026cbc(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020833ec(void *, s32, s16, void *, void *, File *);
s32 func_0208394c(void *, s32, s16, s32, s32);
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern Slot data_ov038_02200898[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_ov038_02200490[];
extern u8 data_ov038_022004ac[];
extern u8 data_ov038_022004c8[];
extern u8 data_ov038_022004ec[];
extern u8 data_ov038_022009c4[];
extern u8 data_ov038_022009f0[];
extern u8 data_ov038_02200a38[];

s32 func_ov038_021ffd68(Obj *self) {
    switch (self->step) {
        case 0: {
            s32 level = func_020830e0(data_0210bc88, 0);

            if (level != -16) {
                func_02081740(data_0210bc88, 0, 0x3F, 2, (f32) level, 1, 0);
                func_020265b8(self->ctx, -1);
            }
            func_02026f48(self->ctx, 1);
            self->step++;
            break;
        }
        case 1:
            if (func_020819a0(data_0210bc88, 0) == 0) {
                break;
            }
            s16 i;
            for (i = 10; i <= 15; i++) {
                func_020840a4(data_020fea78, 6, i, 1, 1);
                func_02083870(data_020fea78, 6, i);
            }
            File file;
            func_01ff9880(&file, data_ov038_02200490, data_ov038_022004ac);
            func_020833ec(data_020fea78, 6, 12, data_ov038_022009c4, NULL, &file);
            func_0208394c(data_020fea78, 6, 12, -1, -1);
            func_020833ec(data_020fea78, 6, 10, data_ov038_02200a38, NULL, &file);
            func_0208394c(data_020fea78, 6, 10, -1, -1);
            func_01ff98f8(&file);
            func_01ff9880(&file, data_ov038_022004c8, data_ov038_022004ec);
            func_020833ec(data_020fea78, 6, 11, data_ov038_022009f0, NULL, &file);
            func_0208394c(data_020fea78, 6, 11, -1, -1);
            func_01ff98f8(&file);
            func_02026cbc(self->ctx, 0x3C);
            func_ov038_021fdf78(self);
            self->step++;
            break;
        case 2:
            if (func_020819a0(data_0210bc88, 0) == 0) {
                break;
            }
            self->unk_544 = -10;
            self->room    = 0;
            self->answer  = 0;
            func_02064fcc(self, 1, 0x23);
            self->step++;
            break;
        case 3: {
            s32 hit = 0;

            switch (self->room) {
                case 2:
                case 3:
                    if (self->answer != 2 && func_02009844(data_020fdd5a, &data_ov038_02200898[2]) != 0) {
                        self->answer = 2;
                        hit          = 1;
                    } else if (self->answer != 3 && func_02009844(data_020fdd5a, &data_ov038_02200898[3]) != 0) {
                        self->answer = 3;
                        hit          = 1;
                    }
                    break;
                default:
                    if (func_02009844(data_020fdd5a, &data_ov038_02200898[self->room]) != 0) {
                        hit = 1;
                    }
                    break;
            }
            if (hit != 0) {
                self->x = func_02009908(data_020fdd5a);
                self->y = func_02009948(data_020fdd5a);
                func_02009f14(data_020fe160, 0);
                self->step++;
                self->unk_548 = 1;
            }
            break;
        }
        case 4:
            if (func_ov038_021fe460(self) == 0) {
                break;
            }
            if (self->room == 4) {
                self->unk_3A1 = 1;
                func_02026f48(self->ctx, 0);
                self->step++;
            } else {
                self->room++;
                self->step--;
            }
            break;
        case 5:
            func_02026c78(self->ctx, 0x3C);
            func_020265b8(self->ctx, -1);
            self->unk_2BA++;
            self->timer = 0;
            self->step++;
            break;
        case 6:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            func_02065278(self);
            self->timer = 0x78;
            self->step++;
            /* fallthrough */
        case 7:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            self->unk_59A = 6;
            self->step++;
            break;
        default:
            func_02026d00(self->ctx, 0x3C);
            self->step = 0;
            return 1;
    }
    return 0;
}
}
