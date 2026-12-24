#include "m2c.h"

s32 func_02066350();
s32 func_02066c88();
s32 func_02066b58();
void func_020669d0();
s32 func_02067344();
s32 func_020cd604();
extern M2C_UNK data_020e16c0;
extern M2C_UNK data_020f62f4;

M2C_UNK *func_02066818(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[1];
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    if (func_02066350(arg0, arg1) == 0) {
        return &data_020f62f4;
    }
    if (arg2 == 0) {
        return &data_020f62f4;
    }
    var_r5 = 0;
    var_r4 = 0;
    if (func_02066c88(arg0, arg1) != 0) {
        temp_r0 = (void *) func_02066b58(arg0, arg1);
        var_r5  = M2C_FIELD(temp_r0, s32 *, 0x10);
        var_r4  = M2C_FIELD(temp_r0, s32 *, 0x14);
    }
    func_020669d0(arg0, var_r5, var_r4, arg2);
    (*(u8 *) sp0)           = M2C_FIELD(&data_020e16c0, u8 *, 0);
    M2C_FIELD(sp0, u8 *, 1) = M2C_FIELD(&data_020e16c0, u8 *, 1);
    M2C_FIELD(sp0, u8 *, 2) = M2C_FIELD(&data_020e16c0, u8 *, 2);
    if (func_02067344(arg0, arg1) == 0) {
        return (M2C_UNK *) arg2;
    }
    return (M2C_UNK *) func_020cd604(arg2, sp0);
}
