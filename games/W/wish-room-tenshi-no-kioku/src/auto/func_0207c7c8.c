#include "m2c.h"

void func_0206d8f8();
void func_0206d958();
void func_0206c840();
s32 func_02097358();
void func_0206cdc8();
void func_0206d700();
s32 func_0206cd34();
void func_02009f14();
void func_0206cf38();
extern M2C_UNK data_020fe160;
extern M2C_UNK data_02104738;

s32 func_0207c7c8(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x30D) = 0;
    } else {
        func_0206d8f8(arg0);
        M2C_FIELD(arg0, s8 *, 0x30D) = 1;
    }
    func_0206d958(arg0, arg1);
    func_0206c840(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305)  = 0;
    M2C_FIELD(arg0, s8 *, 0x307)  = 0;
    M2C_FIELD(arg0, s8 *, 0x308)  = 0;
    M2C_FIELD(arg0, s8 *, 0x309)  = 0;
    M2C_FIELD(arg0, s8 *, 0x306)  = 0;
    M2C_FIELD(arg0, s8 *, 0x30A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x30B)  = 0;
    M2C_FIELD(arg0, s8 *, 0x30E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    M2C_FIELD(arg0, s32 *, 0x314) = -1;
    M2C_FIELD(arg0, s16 *, 0x31A) = 0;
    M2C_FIELD(arg0, s8 *, 0x31E)  = (s8) func_02097358(&data_02104738);
    func_0206cdc8(arg0, 0x75);
    func_0206d700(arg0, 1);
    func_0206cd34(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009f14(&data_020fe160, 3);
    }
    func_0206cf38(arg0);
    return 1;
}
