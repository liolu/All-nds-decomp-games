#include "m2c.h"

s32 func_02066f18();
s32 func_02067880();
s32 func_02067750();
void func_020675a4();
s32 func_02067f3c();
s32 func_020cc664();
extern M2C_UNK data_020e242c;
extern M2C_UNK data_020f6400;

M2C_UNK *func_020673fc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[1];
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    if (func_02066f18(arg0, arg1) == 0) {
        return &data_020f6400;
    }
    if (arg2 == 0) {
        return &data_020f6400;
    }
    var_r5 = 0;
    var_r4 = 0;
    if (func_02067880(arg0, arg1) != 0) {
        temp_r0 = (void *) func_02067750(arg0, arg1);
        var_r5  = M2C_FIELD(temp_r0, s32 *, 0x10);
        var_r4  = M2C_FIELD(temp_r0, s32 *, 0x14);
    }
    func_020675a4(arg0, var_r5, var_r4, arg2);
    (*(u8 *) sp0)           = M2C_FIELD(&data_020e242c, u8 *, 0);
    M2C_FIELD(sp0, u8 *, 1) = M2C_FIELD(&data_020e242c, u8 *, 1);
    M2C_FIELD(sp0, u8 *, 2) = M2C_FIELD(&data_020e242c, u8 *, 2);
    if (func_02067f3c(arg0, arg1) == 0) {
        return (M2C_UNK *) arg2;
    }
    return (M2C_UNK *) func_020cc664(arg2, sp0);
}
