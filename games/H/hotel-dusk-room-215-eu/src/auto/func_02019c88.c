#include "m2c.h"

void func_02085468();
s32 func_02084c34(void *, s32, s16);
void func_0208bc80();
s32 func_0208bbfc();
void func_02007a88();
void func_020079d8();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;

s32 func_02019c88(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02085468(&data_02101a58, 6, (s16) var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 4);
    func_0208bc80(&data_02105024, 0, 1);
    func_0208bbfc(&data_02105024, 0, 0);
    func_02007a88(&data_02100ee8);
    func_020079d8(&data_02100ee8);
    return 1;
}
