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

s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_0200985c(void *, void *);
void func_02009f2c(void *, s32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02026c20(void *, s32);
void func_02064dc4(void *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
s32 func_02082c90(void *, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
s32 func_ov038_021fe3a4(Obj *);
void func_ov038_021fdebc(Obj *);

void func_02026e68(void *, s32);
void func_02064b18(void *, s32, s32);
void func_02026bdc(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02082f9c(void *, s32, s16, void *, void *, File *);
s32 func_020834fc(void *, s32, s16, s32, s32);
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern Slot data_ov038_02200798[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_ov038_022003a8[];
extern u8 data_ov038_022003c4[];
extern u8 data_ov038_022003e0[];
extern u8 data_ov038_02200404[];
extern u8 data_ov038_022008b4[];
extern u8 data_ov038_022008e0[];
extern u8 data_ov038_02200928[];

s32 func_ov038_021ffc80(Obj *self) {
    switch (self->step) {
        case 0: {
            s32 level = func_02082c90(data_0210bc08, 0);

            if (level != -16) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, (f32) level, 1, 0);
                func_020264d8(self->ctx, -1);
            }
            func_02026e68(self->ctx, 1);
            self->step++;
            break;
        }
        case 1:
            if (func_02081550(data_0210bc08, 0) == 0) {
                break;
            }
            s16 i;
            for (i = 10; i <= 15; i++) {
                func_02083c54(data_020fe578, 6, i, 1, 1);
                func_02083420(data_020fe578, 6, i);
            }
            File file;
            func_01ff9880(&file, data_ov038_022003a8, data_ov038_022003c4);
            func_02082f9c(data_020fe578, 6, 12, data_ov038_022008b4, NULL, &file);
            func_020834fc(data_020fe578, 6, 12, -1, -1);
            func_02082f9c(data_020fe578, 6, 10, data_ov038_02200928, NULL, &file);
            func_020834fc(data_020fe578, 6, 10, -1, -1);
            func_01ff98f8(&file);
            func_01ff9880(&file, data_ov038_022003e0, data_ov038_02200404);
            func_02082f9c(data_020fe578, 6, 11, data_ov038_022008e0, NULL, &file);
            func_020834fc(data_020fe578, 6, 11, -1, -1);
            func_01ff98f8(&file);
            func_02026bdc(self->ctx, 0x3C);
            func_ov038_021fdebc(self);
            self->step++;
            break;
        case 2:
            if (func_02081550(data_0210bc08, 0) == 0) {
                break;
            }
            self->unk_544 = -10;
            self->room    = 0;
            self->answer  = 0;
            func_02064b18(self, 1, 0x23);
            self->step++;
            break;
        case 3: {
            s32 hit = 0;

            switch (self->room) {
                case 2:
                case 3:
                    if (self->answer != 2 && func_0200985c(data_020fd85a, &data_ov038_02200798[2]) != 0) {
                        self->answer = 2;
                        hit          = 1;
                    } else if (self->answer != 3 && func_0200985c(data_020fd85a, &data_ov038_02200798[3]) != 0) {
                        self->answer = 3;
                        hit          = 1;
                    }
                    break;
                default:
                    if (func_0200985c(data_020fd85a, &data_ov038_02200798[self->room]) != 0) {
                        hit = 1;
                    }
                    break;
            }
            if (hit != 0) {
                self->x = func_02009920(data_020fd85a);
                self->y = func_02009960(data_020fd85a);
                func_02009f2c(data_020fdc60, 0);
                self->step++;
                self->unk_548 = 1;
            }
            break;
        }
        case 4:
            if (func_ov038_021fe3a4(self) == 0) {
                break;
            }
            if (self->room == 4) {
                self->unk_3A1 = 1;
                func_02026e68(self->ctx, 0);
                self->step++;
            } else {
                self->room++;
                self->step--;
            }
            break;
        case 5:
            func_02026b98(self->ctx, 0x3C);
            func_020264d8(self->ctx, -1);
            self->unk_2BA++;
            self->timer = 0;
            self->step++;
            break;
        case 6:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            func_02064dc4(self);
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
            func_02026c20(self->ctx, 0x3C);
            self->step = 0;
            return 1;
    }
    return 0;
}
}
