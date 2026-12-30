#include "m2c.h"

void func_02026ed4();
void func_02027610();
void func_02027698();
void func_020278e0();
void func_0204dd7c();
void func_0205ab04();
void func_0205b3e4();
void func_020656e0();
void func_02065b70();
void func_0206598c();
void func_0209a464();
void func_ov039_021fe7fc();
void func_ov039_021ff120();
s32 func_02009554();
s32 func_02082270();
s32 func_02098c64();
s32 func_ov039_021fe9f4();
s32 func_ov039_021ff0a8();
extern u8 data_02107b98[];
extern u8 data_020fe3f8[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];

typedef struct {
    u8 unk_000[0x5CC];
    s32 unk_5CC;
} State;

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Touch;

extern State data_020ffcc0;
extern Touch data_020ffdc0;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 unk_2AC;
    s16 unk_2AE;
    s16 unk_2B0;
    s16 unk_2B2;
    u8 unk_2B4[0xA];
    s16 unk_2BE;
    u8 unk_2C0[3];
    u8 unk_2C3;
    u8 unk_2C4[0x1218];
    s16 unk_14DC;
    s16 unk_14DE;
} Obj;

s32 func_ov039_021fde40(Obj *arg0) {
    s32 ret = 0;

    if (arg0->unk_2AC == 0x49) {
        func_02065848(arg0);
    }
    func_ov039_021fe7fc(arg0);
    if (arg0->unk_14DC != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffdc0.unk_7A  = 0;
        data_020ffdc0.unk_7C  = 0;
        arg0->unk_14DC        = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            break;
        case 1:
            arg0->unk_2AE = 3;
            break;
        case 3:
            if (arg0->unk_2AC == 0x49) {
                func_ov039_021ff120(arg0);
                if (arg0->unk_14DE != 0) {
                    break;
                }
            }
            if (func_ov039_021fe9f4(arg0) != 0) {
                arg0->unk_2AE = 2;
            }
            break;
        case 2:
            switch (arg0->unk_2B0) {
                case 0:
                    func_02027610(arg0->unk_00C, 0x3C);
                    func_02026ed4(arg0->unk_00C, -1);
                    arg0->unk_2BE++;
                    arg0->unk_2B2 = 0;
                    func_020278e0(arg0->unk_00C, 0);
                    arg0->unk_2B0++;
                    break;
                case 1:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 > 0) {
                        break;
                    }
                    func_0206598c(arg0);
                    if (arg0->unk_2AC == 0x49) {
                        func_020656e0(arg0, 8, 7);
                    }
                    arg0->unk_2B2 = 0x78;
                    arg0->unk_2B0++;
            /* fallthrough */
                case 2:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 <= 0) {
                        func_02027698(arg0->unk_00C, 0x3C);
                        arg0->unk_2B2 = 0;
                        arg0->unk_2B0 = 0;
                        arg0->unk_2AE = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_02082270(data_0210c074, 0) != 0) {
                ret = 2;
            }
            break;
    }
    if (func_ov039_021ff0a8(arg0) != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 2);
        }
        ret = 1;
    }
    return ret;
}
