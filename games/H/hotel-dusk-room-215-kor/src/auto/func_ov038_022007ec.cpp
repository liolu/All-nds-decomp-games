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

s32 func_020098f8(void *);
s32 func_02009938(void *);
s32 func_02009834(void *, void *);
void func_02009f04(void *, s32);
void func_02026ed4(void *, s32);
void func_02027610(void *, s32);
void func_02027698(void *, s32);
void func_0206598c(void *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
s32 func_020839b0(void *, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
s32 func_ov038_021feee8(Obj *);
void func_ov038_021fe9f8(Obj *);

void func_020278e0(void *, s32);
void func_020656e0(void *, s32, s32);
void func_02027654(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02083cbc(void *, s32, s16, void *, void *, File *);
s32 func_0208421c(void *, s32, s16, s32, s32);
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern Slot data_ov038_0220126c[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_ov038_02200ef4[];
extern u8 data_ov038_02200f10[];
extern u8 data_ov038_02200f2c[];
extern u8 data_ov038_02200f50[];
extern u8 data_ov038_022013ac[];
extern u8 data_ov038_022013d8[];
extern u8 data_ov038_02201420[];

s32 func_ov038_022007ec(Obj *self) {
    switch (self->step) {
        case 0: {
            s32 level = func_020839b0(data_0210c074, 0);

            if (level != -16) {
                func_02082010(data_0210c074, 0, 0x3F, 2, (f32) level, 1, 0);
                func_02026ed4(self->ctx, -1);
            }
            func_020278e0(self->ctx, 1);
            self->step++;
            break;
        }
        case 1:
            if (func_02082270(data_0210c074, 0) == 0) {
                break;
            }
            s16 i;
            for (i = 10; i <= 15; i++) {
                func_02084974(data_020fe9bc, 6, i, 1, 1);
                func_02084140(data_020fe9bc, 6, i);
            }
            File file;
            func_01ff9880(&file, data_ov038_02200ef4, data_ov038_02200f10);
            func_02083cbc(data_020fe9bc, 6, 12, data_ov038_022013ac, NULL, &file);
            func_0208421c(data_020fe9bc, 6, 12, -1, -1);
            func_02083cbc(data_020fe9bc, 6, 10, data_ov038_02201420, NULL, &file);
            func_0208421c(data_020fe9bc, 6, 10, -1, -1);
            func_01ff98f8(&file);
            func_01ff9880(&file, data_ov038_02200f2c, data_ov038_02200f50);
            func_02083cbc(data_020fe9bc, 6, 11, data_ov038_022013d8, NULL, &file);
            func_0208421c(data_020fe9bc, 6, 11, -1, -1);
            func_01ff98f8(&file);
            func_02027654(self->ctx, 0x3C);
            func_ov038_021fe9f8(self);
            self->step++;
            break;
        case 2:
            if (func_02082270(data_0210c074, 0) == 0) {
                break;
            }
            self->unk_544 = -10;
            self->room    = 0;
            self->answer  = 0;
            func_020656e0(self, 1, 0x23);
            self->step++;
            break;
        case 3: {
            s32 hit = 0;

            switch (self->room) {
                case 2:
                case 3:
                    if (self->answer != 2 && func_02009834(data_020fdc9a, &data_ov038_0220126c[2]) != 0) {
                        self->answer = 2;
                        hit          = 1;
                    } else if (self->answer != 3 && func_02009834(data_020fdc9a, &data_ov038_0220126c[3]) != 0) {
                        self->answer = 3;
                        hit          = 1;
                    }
                    break;
                default:
                    if (func_02009834(data_020fdc9a, &data_ov038_0220126c[self->room]) != 0) {
                        hit = 1;
                    }
                    break;
            }
            if (hit != 0) {
                self->x = func_020098f8(data_020fdc9a);
                self->y = func_02009938(data_020fdc9a);
                func_02009f04(data_020fe0a0, 0);
                self->step++;
                self->unk_548 = 1;
            }
            break;
        }
        case 4:
            if (func_ov038_021feee8(self) == 0) {
                break;
            }
            if (self->room == 4) {
                self->unk_3A1 = 1;
                func_020278e0(self->ctx, 0);
                self->step++;
            } else {
                self->room++;
                self->step--;
            }
            break;
        case 5:
            func_02027610(self->ctx, 0x3C);
            func_02026ed4(self->ctx, -1);
            self->unk_2BA++;
            self->timer = 0;
            self->step++;
            break;
        case 6:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            func_0206598c(self);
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
            func_02027698(self->ctx, 0x3C);
            self->step = 0;
            return 1;
    }
    return 0;
}
}
