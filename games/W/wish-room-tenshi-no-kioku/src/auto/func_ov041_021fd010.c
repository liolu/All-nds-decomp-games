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
void func_020265b8();
void func_02026674();
s32 func_0202657c();
s32 func_02026cbc();
s32 func_02026d00();
s32 func_02026f70();
s32 func_0202786c();
void func_0204d418();
void func_0204d460();
void func_0204d900();
s32 func_0204dad8();
void func_020502d8();
s32 func_020508f4();
void func_0205a62c();
void func_0205af0c();
void func_0206501c();
void func_02065134();
s32 func_020819a0();
s32 func_020833ec();
s32 func_02083870();
s32 func_0208394c();
s32 func_020840a4();
void func_020893b4();
void func_020893fc();
void func_02089414();
void func_020894c4(void *, f32, f32);
void func_0208a3ac();
s32 func_02097358();
void func_020989c4();
void func_020bd830();
s32 func_ov041_021fd648();
void func_ov041_021fdf80();
s32 func_ov041_021fed14();
extern u8 data_020fe4b4[];
extern u8 data_020fea78[];
extern Stage data_020ffd7c;
extern u8 data_02102044[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];
extern u8 data_ov041_021ff1c4[];
extern u8 data_ov041_021ff1e0[];
extern u8 data_ov041_021ff1fc[];
extern u8 data_ov041_021ff208[];
extern u8 data_ov041_021ff214[];
extern u8 data_ov041_021ff220[];

s32 func_ov041_021fd010(Obj *arg0) {
    s32 file[68];
    s32 ret = 0;

    func_02065134(arg0);
    func_02026674(arg0->unk_00C);
    if (arg0->loaded != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffd7c.unk_17A = 0;
        data_020ffd7c.unk_17C = 0;
        arg0->loaded          = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_020893b4(arg0->camera, 0, 0, 0);
            func_020893fc(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(arg0->camera, 0);
            func_020894c4(arg0->camera, 0.5f, 5.0f);
            func_ov041_021fdf80(arg0);
            arg0->state = 1;
            break;
        case 1:
            func_01ff9878(file);
            func_01ff9880(file, data_ov041_021ff1c4, data_ov041_021ff1e0);
            func_020833ec(data_020fea78, 6, 0, data_ov041_021ff1fc, 0, file);
            func_0208394c(data_020fea78, 6, 0, -1, -1);
            func_020833ec(data_020fea78, 6, 1, data_ov041_021ff208, 0, file);
            func_0208394c(data_020fea78, 6, 1, -1, -1);
            func_020833ec(data_020fea78, 6, 2, data_ov041_021ff214, 0, file);
            func_0208394c(data_020fea78, 6, 2, -1, -1);
            func_01ff98f8(file);
            arg0->state = 2;
            func_01ff987c(file);
            break;
        case 2:
            if (arg0->mode == 3) {
                switch (arg0->step) {
                    case 0:
                        func_020bd830((volatile u16 *) 0x0400006C, -16);
                        func_020bd830((volatile u16 *) 0x0400106C, -16);
                        func_0204d418(&data_020ffd7c, 1);
                        func_0204d460(&data_020ffd7c, 1);
                        func_020989c4(data_0211020c, 5);
                        func_0206501c(arg0, data_ov041_021ff220);
                        arg0->step++;
                        break;
                    case 1:
                        if (func_0204dad8(&data_020ffd7c, 1) == 0) {
                            func_020989c4(data_0211020c, 0);
                            func_02026cbc(arg0->unk_00C, 0x3C);
                            arg0->step++;
                        }
                        break;
                    case 2:
                        func_020bd830((volatile u16 *) 0x0400006C, 0);
                        func_020bd830((volatile u16 *) 0x0400106C, 0);
                        func_0202657c(arg0->unk_00C, -1);
                        arg0->step  = 0;
                        arg0->state = 3;
                        break;
                }
            } else {
                func_0202657c(arg0->unk_00C, -1);
                func_02026cbc(arg0->unk_00C, 0x3C);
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
                    func_020265b8(arg0->unk_00C, -1);
                    func_020502d8(&data_020ffd7c, 1, -16, 0x1E);
                    arg0->step++;
                    break;
                case 1:
                    if (func_020508f4(&data_020ffd7c, 1) != 0) {
                        func_0204d418(&data_020ffd7c, 1);
                        func_0204d460(&data_020ffd7c, 1);
                        func_020989c4(data_0211020c, 5);
                        func_0206501c(arg0, data_ov041_021ff220);
                        arg0->step++;
                    }
                    break;
                case 2:
                    if (func_0204dad8(&data_020ffd7c, 1) == 0) {
                        func_020989c4(data_0211020c, 0);
                        func_0202657c(arg0->unk_00C, -1);
                        func_020502d8(&data_020ffd7c, 1, 0, 0x1E);
                        arg0->step++;
                    }
                    break;
                case 3:
                    if (func_020508f4(&data_020ffd7c, 1) != 0) {
                        arg0->state = 5;
                        arg0->step  = 0;
                        arg0->timer = 0;
                    }
                    break;
            }
            break;
        case 5:
            if (func_0202786c(arg0->unk_00C, 5) != 0 && func_02026f70(arg0->unk_00C) != 0) {
                func_0208a3ac(data_02102044, 0);
                func_020265b8(arg0->unk_00C, -1);
                func_02026d00(arg0->unk_00C, 0x3C);
                arg0->state = 6;
            } else {
                ret = func_ov041_021fd648(arg0);
            }
            break;
        case 6:
            arg0->state = 7;
            break;
        case 7:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                arg0->state = 8;
            }
            break;
        case 8:
            func_020840a4(data_020fea78, 6, 0, 1, 1);
            func_02083870(data_020fea78, 6, 0);
            func_020840a4(data_020fea78, 6, 1, 1, 1);
            func_02083870(data_020fea78, 6, 1);
            func_020840a4(data_020fea78, 6, 2, 1, 1);
            func_02083870(data_020fea78, 6, 2);
            ret = 2;
            break;
    }
    if (func_ov041_021fed14(arg0) != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 2);
        }
        ret = 1;
    }
    return ret;
}
