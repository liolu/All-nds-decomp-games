#include "m2c.h"

void func_0206e314();
void func_0206e374();
void func_0206d1e0();
s32 func_02098c64();
void func_0206d7e4();
void func_0206e11c();
s32 func_0206d750();
void func_02009f04();
void func_0206d954();
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02104afc;

s32 func_0207d444(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x30D) = 0;
    } else {
        func_0206e314(arg0);
        M2C_FIELD(arg0, s8 *, 0x30D) = 1;
    }
    func_0206e374(arg0, arg1);
    func_0206d1e0(arg0, arg1);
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
    M2C_FIELD(arg0, s8 *, 0x31E)  = (s8) func_02098c64(&data_02104afc);
    M2C_FIELD(arg0, s8 *, 0x571)  = 0;
    func_0206d7e4(arg0, 0x75);
    func_0206e11c(arg0, 1);
    func_0206d750(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009f04(&data_020fe0a0, 3);
    }
    func_0206d954(arg0);
    return 1;
}
