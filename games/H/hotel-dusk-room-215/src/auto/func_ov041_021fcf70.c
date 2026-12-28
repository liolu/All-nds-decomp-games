#include "m2c.h"

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 state;
    s16 step;
    s16 unk_2B0;
    s16 timer;
    u8 unk_2B4[4];
    u8 camera[0x15E];
    s16 mode;
    u8 unk_418[0x1C4];
    s16 loaded;
} Obj;

typedef struct {
    u8 unk_000[0x17A];
    s16 unk_17A;
    s16 unk_17C;
    u8 unk_17E[0x44E];
    s32 unk_5CC;
} Stage;

void func_01ff9878();
void func_01ff987c();
s32 func_01ff9880();
s32 func_01ff98f8();
void func_020264d8();
void func_02026594();
s32 func_0202649c();
s32 func_02026bdc();
s32 func_02026c20();
s32 func_02026e90();
s32 func_0202778c();
void func_0204cf7c();
void func_0204cfc4();
void func_0204d480();
s32 func_0204d658();
void func_0204fe58();
s32 func_02050474();
void func_0205a1ac();
void func_0205aa8c();
void func_02064b68();
void func_02064c80();
s32 func_02081550();
s32 func_02082f9c();
s32 func_02083420();
s32 func_020834fc();
s32 func_02083c54();
void func_02088f64();
void func_02088fac();
void func_02088fc4();
void func_02089074(void *, f32, f32);
void func_0208a028();
s32 func_02097350();
void func_020989bc();
void func_020bd544();
s32 func_ov041_021fd5a8();
void func_ov041_021fdec8();
s32 func_ov041_021fecb4();
extern u8 data_020fdfb4[];
extern u8 data_020fe578[];
extern Stage data_020ff87c;
extern u8 data_02101b44[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];
extern u8 data_ov041_021ff164[];
extern u8 data_ov041_021ff180[];
extern u8 data_ov041_021ff19c[];
extern u8 data_ov041_021ff1a8[];
extern u8 data_ov041_021ff1b4[];
extern u8 data_ov041_021ff1c0[];

s32 func_ov041_021fcf70(Obj *arg0) {
    s32 file[68];
    s32 ret = 0;

    func_02064c80(arg0);
    func_02026594(arg0->unk_00C);
    if (arg0->loaded != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff87c.unk_17A = 0;
        data_020ff87c.unk_17C = 0;
        arg0->loaded          = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_02088f64(arg0->camera, 0, 0, 0);
            func_02088fac(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(arg0->camera, 0);
            func_02089074(arg0->camera, 0.5f, 5.0f);
            func_ov041_021fdec8(arg0);
            arg0->state = 1;
            break;
        case 1:
            func_01ff9878(file);
            func_01ff9880(file, data_ov041_021ff164, data_ov041_021ff180);
            func_02082f9c(data_020fe578, 6, 0, data_ov041_021ff19c, 0, file);
            func_020834fc(data_020fe578, 6, 0, -1, -1);
            func_02082f9c(data_020fe578, 6, 1, data_ov041_021ff1a8, 0, file);
            func_020834fc(data_020fe578, 6, 1, -1, -1);
            func_02082f9c(data_020fe578, 6, 2, data_ov041_021ff1b4, 0, file);
            func_020834fc(data_020fe578, 6, 2, -1, -1);
            func_01ff98f8(file);
            arg0->state = 2;
            func_01ff987c(file);
            break;
        case 2:
            if (arg0->mode == 3) {
                switch (arg0->step) {
                    case 0:
                        func_020bd544((volatile u16 *) 0x0400006C, -16);
                        func_020bd544((volatile u16 *) 0x0400106C, -16);
                        func_0204cf7c(&data_020ff87c, 1);
                        func_0204cfc4(&data_020ff87c, 1);
                        func_020989bc(data_0211018c, 5);
                        func_02064b68(arg0, data_ov041_021ff1c0);
                        arg0->step++;
                        break;
                    case 1:
                        if (func_0204d658(&data_020ff87c, 1) == 0) {
                            func_020989bc(data_0211018c, 0);
                            func_02026bdc(arg0->unk_00C, 0x3C);
                            arg0->step++;
                        }
                        break;
                    case 2:
                        func_020bd544((volatile u16 *) 0x0400006C, 0);
                        func_020bd544((volatile u16 *) 0x0400106C, 0);
                        func_0202649c(arg0->unk_00C, -1);
                        arg0->step  = 0;
                        arg0->state = 3;
                        break;
                }
            } else {
                func_0202649c(arg0->unk_00C, -1);
                func_02026bdc(arg0->unk_00C, 0x3C);
                arg0->state = 3;
            }
            break;
        case 3:
            arg0->timer++;
            if (arg0->timer > 30) {
                arg0->state = 5;
                arg0->timer = 0;
            }
            break;
        case 4:
            switch (arg0->step) {
                case 0:
                    func_020264d8(arg0->unk_00C, -1);
                    func_0204fe58(&data_020ff87c, 1, -16, 0x1E);
                    arg0->step++;
                    break;
                case 1:
                    if (func_02050474(&data_020ff87c, 1) != 0) {
                        func_0204cf7c(&data_020ff87c, 1);
                        func_0204cfc4(&data_020ff87c, 1);
                        func_020989bc(data_0211018c, 5);
                        func_02064b68(arg0, data_ov041_021ff1c0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    if (func_0204d658(&data_020ff87c, 1) == 0) {
                        func_020989bc(data_0211018c, 0);
                        func_0202649c(arg0->unk_00C, -1);
                        func_0204fe58(&data_020ff87c, 1, 0, 0x1E);
                        arg0->step++;
                    }
                    break;
                case 3:
                    if (func_02050474(&data_020ff87c, 1) != 0) {
                        arg0->state = 5;
                        arg0->step  = 0;
                        arg0->timer = 0;
                    }
                    break;
            }
            break;
        case 5:
            if (func_0202778c(arg0->unk_00C, 5) != 0 && func_02026e90(arg0->unk_00C) != 0) {
                func_0208a028(data_02101b44, 0);
                func_020264d8(arg0->unk_00C, -1);
                func_02026c20(arg0->unk_00C, 0x3C);
                arg0->state = 6;
            } else {
                ret = func_ov041_021fd5a8(arg0);
            }
            break;
        case 6:
            arg0->state = 7;
            break;
        case 7:
            if (func_02081550(data_0210bc08, 0) != 0) {
                arg0->state = 8;
            }
            break;
        case 8:
            func_02083c54(data_020fe578, 6, 0, 1, 1);
            func_02083420(data_020fe578, 6, 0);
            func_02083c54(data_020fe578, 6, 1, 1, 1);
            func_02083420(data_020fe578, 6, 1);
            func_02083c54(data_020fe578, 6, 2, 1, 1);
            func_02083420(data_020fe578, 6, 2);
            ret = 2;
            break;
    }
    if (func_ov041_021fecb4(arg0) != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 2);
        }
        ret = 1;
    }
    return ret;
}
