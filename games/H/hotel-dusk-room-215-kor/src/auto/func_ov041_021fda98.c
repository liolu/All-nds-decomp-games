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
void func_02026ed4();
void func_02026f90();
s32 func_02026e98();
s32 func_02027654();
s32 func_02027698();
s32 func_02027908();
s32 func_02028204();
void func_0204d878();
void func_0204d8c0();
void func_0204dd7c();
s32 func_0204df54();
void func_020507a0();
s32 func_02050dbc();
void func_0205ab04();
void func_0205b3e4();
void func_02065730();
void func_02065848();
s32 func_02082270();
s32 func_02083cbc();
s32 func_02084140();
s32 func_0208421c();
s32 func_02084974();
void func_02089c84();
void func_02089ccc();
void func_02089ce4();
void func_02089d94(void *, f32, f32);
void func_0208ad44();
s32 func_02098c64();
void func_0209a464();
void func_020beaa8();
s32 func_ov041_021fe0d0();
void func_ov041_021fea08();
s32 func_ov041_021ff798();
extern u8 data_020fe3f8[];
extern u8 data_020fe9bc[];
extern Stage data_020ffcc0;
extern u8 data_02101f88[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];
extern u8 data_ov041_021ffbe0[];
extern u8 data_ov041_021ffbfc[];
extern u8 data_ov041_021ffc18[];
extern u8 data_ov041_021ffc24[];
extern u8 data_ov041_021ffc30[];
extern u8 data_ov041_021ffc3c[];

s32 func_ov041_021fda98(Obj *arg0) {
    s32 file[68];
    s32 ret = 0;

    func_02065848(arg0);
    func_02026f90(arg0->unk_00C);
    if (arg0->loaded != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffcc0.unk_17A = 0;
        data_020ffcc0.unk_17C = 0;
        arg0->loaded          = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_02089c84(arg0->camera, 0, 0, 0);
            func_02089ccc(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(arg0->camera, 0);
            func_02089d94(arg0->camera, 0.5f, 5.0f);
            func_ov041_021fea08(arg0);
            arg0->state = 1;
            break;
        case 1:
            func_01ff9878(file);
            func_01ff9880(file, data_ov041_021ffbe0, data_ov041_021ffbfc);
            func_02083cbc(data_020fe9bc, 6, 0, data_ov041_021ffc18, 0, file);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 6, 1, data_ov041_021ffc24, 0, file);
            func_0208421c(data_020fe9bc, 6, 1, -1, -1);
            func_02083cbc(data_020fe9bc, 6, 2, data_ov041_021ffc30, 0, file);
            func_0208421c(data_020fe9bc, 6, 2, -1, -1);
            func_01ff98f8(file);
            arg0->state = 2;
            func_01ff987c(file);
            break;
        case 2:
            if (arg0->mode == 3) {
                switch (arg0->step) {
                    case 0:
                        func_020beaa8((volatile u16 *) 0x0400006C, -16);
                        func_020beaa8((volatile u16 *) 0x0400106C, -16);
                        func_0204d878(&data_020ffcc0, 1);
                        func_0204d8c0(&data_020ffcc0, 1);
                        func_0209a464(data_021105f8, 5);
                        func_02065730(arg0, data_ov041_021ffc3c);
                        arg0->step++;
                        break;
                    case 1:
                        if (func_0204df54(&data_020ffcc0, 1) == 0) {
                            func_0209a464(data_021105f8, 0);
                            func_02027654(arg0->unk_00C, 0x3C);
                            arg0->step++;
                        }
                        break;
                    case 2:
                        func_020beaa8((volatile u16 *) 0x0400006C, 0);
                        func_020beaa8((volatile u16 *) 0x0400106C, 0);
                        func_02026e98(arg0->unk_00C, -1);
                        arg0->step  = 0;
                        arg0->state = 3;
                        break;
                }
            } else {
                func_02026e98(arg0->unk_00C, -1);
                func_02027654(arg0->unk_00C, 0x3C);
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
                    func_02026ed4(arg0->unk_00C, -1);
                    func_020507a0(&data_020ffcc0, 1, -16, 0x1E);
                    arg0->step++;
                    break;
                case 1:
                    if (func_02050dbc(&data_020ffcc0, 1) != 0) {
                        func_0204d878(&data_020ffcc0, 1);
                        func_0204d8c0(&data_020ffcc0, 1);
                        func_0209a464(data_021105f8, 5);
                        func_02065730(arg0, data_ov041_021ffc3c);
                        arg0->step++;
                    }
                    break;
                case 2:
                    if (func_0204df54(&data_020ffcc0, 1) == 0) {
                        func_0209a464(data_021105f8, 0);
                        func_02026e98(arg0->unk_00C, -1);
                        func_020507a0(&data_020ffcc0, 1, 0, 0x1E);
                        arg0->step++;
                    }
                    break;
                case 3:
                    if (func_02050dbc(&data_020ffcc0, 1) != 0) {
                        arg0->state = 5;
                        arg0->step  = 0;
                        arg0->timer = 0;
                    }
                    break;
            }
            break;
        case 5:
            if (func_02028204(arg0->unk_00C, 5) != 0 && func_02027908(arg0->unk_00C) != 0) {
                func_0208ad44(data_02101f88, 0);
                func_02026ed4(arg0->unk_00C, -1);
                func_02027698(arg0->unk_00C, 0x3C);
                arg0->state = 6;
            } else {
                ret = func_ov041_021fe0d0(arg0);
            }
            break;
        case 6:
            arg0->state = 7;
            break;
        case 7:
            if (func_02082270(data_0210c074, 0) != 0) {
                arg0->state = 8;
            }
            break;
        case 8:
            func_02084974(data_020fe9bc, 6, 0, 1, 1);
            func_02084140(data_020fe9bc, 6, 0);
            func_02084974(data_020fe9bc, 6, 1, 1, 1);
            func_02084140(data_020fe9bc, 6, 1);
            func_02084974(data_020fe9bc, 6, 2, 1, 1);
            func_02084140(data_020fe9bc, 6, 2);
            ret = 2;
            break;
    }
    if (func_ov041_021ff798(arg0) != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 2);
        }
        ret = 1;
    }
    return ret;
}
