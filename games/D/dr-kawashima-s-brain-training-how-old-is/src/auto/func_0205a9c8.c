/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();
s32 func_02084e88();
void func_02084ea8();
s32 func_02051660();
M2C_UNK func_02019024();
s32 func_0206763c();
s32 func_02084ec0();
extern M2C_UNK data_020d0638;
extern M2C_UNK data_020d0658;
extern s32 data_020da774;
extern M2C_UNK data_020da7c8;
extern M2C_UNK data_020e0178;
s32 func_0205a9c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *new_var;
    s32 var_r4;
    s32 var_r5;
    unsigned int temp_r0;
    u16 temp_ip;
    temp_ip = *((u16 *) (((s8 *) (*(*((s32 **) (((s8 *) (&data_020da7c8)) + (data_020da774 * 4)))))) + 0x12));
    temp_r0 = *((M2C_UNK *) arg1);
    var_r4  = -1;
    if (temp_r0 & 1) {
        *((M2C_UNK *) arg1) = (s32) (temp_r0 & (~1));
        *((M2C_UNK *) arg2) = 0x9F;
        *((M2C_UNK *) arg3) = 1;
        var_r4              = 0x5D;
    } else if (temp_r0 & 2) {
        new_var             = (M2C_UNK *) arg1;
        *new_var            = (s32) (temp_r0 & (~2));
        *((M2C_UNK *) arg2) = 0xA0;
        *((M2C_UNK *) arg3) = 2;
        var_r4              = 0x5C;
    } else if (temp_r0 & 4) {
        *new_var            = (s32) (temp_r0 & (~4));
        *((M2C_UNK *) arg2) = 0xA0;
        *((M2C_UNK *) arg3) = 3;
        var_r4              = 0x5E;
    } else if (temp_r0 & 0x20) {
        *new_var = (s32) (temp_r0 & (~0x20));
        if (((s32) temp_ip) < 0xD) {
            *((M2C_UNK *) arg2) = 0xA7;
        } else {
            *((M2C_UNK *) arg2) = 0xA0;
            *((M2C_UNK *) arg3) = 0xD;
        }
        var_r4 = 0x5F;
    } else if (temp_r0 & 0x40) {
        *new_var            = (s32) (temp_r0 & (~0x40));
        *((M2C_UNK *) arg2) = 0xA0;
        *((M2C_UNK *) arg3) = 0xF;
        var_r4              = 0x60;
    } else if (temp_r0 & 0x100) {
        *((M2C_UNK *) arg1) = (s32) (temp_r0 & (~0x100));
        *((M2C_UNK *) arg2) = 0xA0;
        *((M2C_UNK *) arg3) = 0x14;
        var_r4              = 0x61;
    } else if (temp_r0 & 0x10) {
        *((M2C_UNK *) arg1) = (s32) ((~0x10) & temp_r0);
        if (((s32) temp_ip) < 0xB) {
            *((M2C_UNK *) arg2) = 0xA8;
        } else {
            *((M2C_UNK *) arg2) = 0xA2;
            *((M2C_UNK *) arg3) = 0xB;
        }
        var_r4 = 0x5A;
    } else if (temp_r0 & 8) {
        *new_var            = (s32) (temp_r0 & (~8));
        *((M2C_UNK *) arg2) = 0xA2;
        *((M2C_UNK *) arg3) = 9;
        var_r4              = 0x5E;
    } else if (temp_r0 & 0x80) {
        *new_var            = (s32) (temp_r0 & (~0x80));
        *((M2C_UNK *) arg2) = 0xA2;
        *((M2C_UNK *) arg3) = 0x11;
        var_r4              = 0x5F;
    } else if (temp_r0 & 0x200) {
        *new_var            = (s32) (temp_r0 & (~0x200));
        *((M2C_UNK *) arg2) = 0xA4;
        *((M2C_UNK *) arg3) = 5;
    } else if (temp_r0 & 0x400) {
        *new_var            = (s32) (temp_r0 & (~0x400));
        *((M2C_UNK *) arg2) = 0xA3;
        *((M2C_UNK *) arg3) = 7;
    }
    if (var_r4 != (-1)) {
        var_r5 = func_020516e4(0x14, arg1);
        if (var_r5 != 0) {
            var_r5 = func_02084ec0(var_r5, func_0206763c(&data_020d0638, -1));
        }
        func_02019024(&data_020e0178, &data_020d0658, func_02084e88(var_r5, var_r4));
        if (var_r5 != 0) {
            func_02084ea8(var_r5);
            func_02051660(var_r5);
        }
        return (s32) (&data_020e0178);
    }
    return 0;
}
