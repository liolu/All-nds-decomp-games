#include "m2c.h"

s32 func_02067240();
s32 func_02067bc0();
s32 func_02067a90();
void func_020678b8();
s32 func_0206827c();
s32 func_020cf7ac();
extern M2C_UNK data_020e4210;
extern M2C_UNK data_020f8a30;

M2C_UNK *func_02067724(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[1];
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    if (func_02067240(arg0, arg1) == 0) {
        return &data_020f8a30;
    }
    if (arg2 == 0) {
        return &data_020f8a30;
    }
    var_r5 = 0;
    var_r4 = 0;
    if (func_02067bc0(arg0, arg1) != 0) {
        temp_r0 = (void *) func_02067a90(arg0, arg1);
        var_r5  = M2C_FIELD(temp_r0, s32 *, 0x10);
        var_r4  = M2C_FIELD(temp_r0, s32 *, 0x14);
    }
    func_020678b8(arg0, var_r5, var_r4, arg2);
    (*(u8 *) sp0)           = M2C_FIELD(&data_020e4210, u8 *, 0);
    M2C_FIELD(sp0, u8 *, 1) = M2C_FIELD(&data_020e4210, u8 *, 1);
    M2C_FIELD(sp0, u8 *, 2) = M2C_FIELD(&data_020e4210, u8 *, 2);
    if (func_0206827c(arg0, arg1) == 0) {
        return (M2C_UNK *) arg2;
    }
    return (M2C_UNK *) func_020cf7ac(arg2, sp0);
}
