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
void func_02027530();
void func_020275ec();
s32 func_020274f4();
s32 func_02027c78();
s32 func_02027cbc();
s32 func_02027f2c();
s32 func_02028828();
void func_0204dbe4();
void func_0204dc2c();
void func_0204e0e8();
s32 func_0204e2c0();
void func_02050b04();
s32 func_02051120();
void func_0205ae60();
void func_0205b740();
void func_02065a58();
void func_02065b70();
s32 func_02082d64();
s32 func_020847b0();
s32 func_02084c34();
s32 func_02084d10();
s32 func_02085468();
void func_0208a778();
void func_0208a7c0();
void func_0208a7d8();
void func_0208a888(void *, f32, f32);
void func_0208b83c();
s32 func_02098d00();
void func_0209a500();
void func_020bf5e8();
s32 func_ov041_02200b10();
void func_ov041_02201448();
s32 func_ov041_022022b8();
extern u8 data_02101494[];
extern u8 data_02101a58[];
extern Stage data_02102d5c;
extern u8 data_02105024[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern u8 data_ov041_02202764[];
extern u8 data_ov041_02202780[];
extern u8 data_ov041_0220279c[];
extern u8 data_ov041_022027a8[];
extern u8 data_ov041_022027b4[];
extern u8 data_ov041_022027c0[];

s32 func_ov041_022004d8(Obj *arg0) {
    s32 file[68];
    s32 ret = 0;

    func_02065b70(arg0);
    func_020275ec(arg0->unk_00C);
    if (arg0->loaded != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102d5c.unk_17A = 0;
        data_02102d5c.unk_17C = 0;
        arg0->loaded          = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_0208a778(arg0->camera, 0, 0, 0);
            func_0208a7c0(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(arg0->camera, 0);
            func_0208a888(arg0->camera, 0.5f, 5.0f);
            func_ov041_02201448(arg0);
            arg0->state = 1;
            break;
        case 1:
            func_01ff9878(file);
            func_01ff9880(file, data_ov041_02202764, data_ov041_02202780);
            func_020847b0(data_02101a58, 6, 0, data_ov041_0220279c, 0, file);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_020847b0(data_02101a58, 6, 1, data_ov041_022027a8, 0, file);
            func_02084d10(data_02101a58, 6, 1, -1, -1);
            func_020847b0(data_02101a58, 6, 2, data_ov041_022027b4, 0, file);
            func_02084d10(data_02101a58, 6, 2, -1, -1);
            func_01ff98f8(file);
            arg0->state = 2;
            func_01ff987c(file);
            break;
        case 2:
            if (arg0->mode == 3) {
                switch (arg0->step) {
                    case 0:
                        func_020bf5e8((volatile u16 *) 0x0400006C, -16);
                        func_020bf5e8((volatile u16 *) 0x0400106C, -16);
                        func_0204dbe4(&data_02102d5c, 1);
                        func_0204dc2c(&data_02102d5c, 1);
                        func_0209a500(data_02113694, 5);
                        func_02065a58(arg0, data_ov041_022027c0);
                        arg0->step++;
                        break;
                    case 1:
                        if (func_0204e2c0(&data_02102d5c, 1) == 0) {
                            func_0209a500(data_02113694, 0);
                            func_02027c78(arg0->unk_00C, 0x3C);
                            arg0->step++;
                        }
                        break;
                    case 2:
                        func_020bf5e8((volatile u16 *) 0x0400006C, 0);
                        func_020bf5e8((volatile u16 *) 0x0400106C, 0);
                        func_020274f4(arg0->unk_00C, -1);
                        arg0->step  = 0;
                        arg0->state = 3;
                        break;
                }
            } else {
                func_020274f4(arg0->unk_00C, -1);
                func_02027c78(arg0->unk_00C, 0x3C);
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
                    func_02027530(arg0->unk_00C, -1);
                    func_02050b04(&data_02102d5c, 1, -16, 0x1E);
                    arg0->step++;
                    break;
                case 1:
                    if (func_02051120(&data_02102d5c, 1) != 0) {
                        func_0204dbe4(&data_02102d5c, 1);
                        func_0204dc2c(&data_02102d5c, 1);
                        func_0209a500(data_02113694, 5);
                        func_02065a58(arg0, data_ov041_022027c0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    if (func_0204e2c0(&data_02102d5c, 1) == 0) {
                        func_0209a500(data_02113694, 0);
                        func_020274f4(arg0->unk_00C, -1);
                        func_02050b04(&data_02102d5c, 1, 0, 0x1E);
                        arg0->step++;
                    }
                    break;
                case 3:
                    if (func_02051120(&data_02102d5c, 1) != 0) {
                        arg0->state = 5;
                        arg0->step  = 0;
                        arg0->timer = 0;
                    }
                    break;
            }
            break;
        case 5:
            if (func_02028828(arg0->unk_00C, 5) != 0 && func_02027f2c(arg0->unk_00C) != 0) {
                func_0208b83c(data_02105024, 0);
                func_02027530(arg0->unk_00C, -1);
                func_02027cbc(arg0->unk_00C, 0x3C);
                arg0->state = 6;
            } else {
                ret = func_ov041_02200b10(arg0);
            }
            break;
        case 6:
            arg0->state = 7;
            break;
        case 7:
            if (func_02082d64(data_0210f110, 0) != 0) {
                arg0->state = 8;
            }
            break;
        case 8:
            func_02085468(data_02101a58, 6, 0, 1, 1);
            func_02084c34(data_02101a58, 6, 0);
            func_02085468(data_02101a58, 6, 1, 1, 1);
            func_02084c34(data_02101a58, 6, 1);
            func_02085468(data_02101a58, 6, 2, 1, 1);
            func_02084c34(data_02101a58, 6, 2);
            ret = 2;
            break;
    }
    if (func_ov041_022022b8(arg0) != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 2);
        }
        ret = 1;
    }
    return ret;
}
