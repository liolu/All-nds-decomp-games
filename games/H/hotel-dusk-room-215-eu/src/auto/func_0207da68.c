#include "m2c.h"

void func_0206e694();
void func_0206e6f4();
void func_0206d560();
s32 func_02098d00();
void func_0206db64();
void func_0206e49c();
s32 func_0206dad0();
void func_02009fc0();
void func_0206dcd4();
extern M2C_UNK data_02101140;
extern M2C_UNK data_02107b98;

s32 func_0207da68(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x30D) = 0;
    } else {
        func_0206e694(arg0);
        M2C_FIELD(arg0, s8 *, 0x30D) = 1;
    }
    func_0206e6f4(arg0, arg1);
    func_0206d560(arg0, arg1);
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
    M2C_FIELD(arg0, s8 *, 0x31E)  = (s8) func_02098d00(&data_02107b98);
    M2C_FIELD(arg0, s8 *, 0x571)  = 0;
    func_0206db64(arg0, 0x75);
    func_0206e49c(arg0, 1);
    func_0206dad0(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009fc0(&data_02101140, 3);
    }
    func_0206dcd4(arg0);
    return 1;
}
