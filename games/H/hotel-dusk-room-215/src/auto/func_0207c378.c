#include "m2c.h"

void func_0206d47c();
void func_0206d4dc();
void func_0206c3c4();
s32 func_02097350();
void func_0206c94c();
void func_0206d284();
s32 func_0206c8b8();
void func_02009f2c();
void func_0206cabc();
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_021046b8;

s32 func_0207c378(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x30D) = 0;
    } else {
        func_0206d47c(arg0);
        M2C_FIELD(arg0, s8 *, 0x30D) = 1;
    }
    func_0206d4dc(arg0, arg1);
    func_0206c3c4(arg0, arg1);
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
    M2C_FIELD(arg0, s8 *, 0x31E)  = (s8) func_02097350(&data_021046b8);
    func_0206c94c(arg0, 0x75);
    func_0206d284(arg0, 1);
    func_0206c8b8(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009f2c(&data_020fdc60, 3);
    }
    func_0206cabc(arg0);
    return 1;
}
