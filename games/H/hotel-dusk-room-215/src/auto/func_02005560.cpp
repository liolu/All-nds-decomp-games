#include "m2c.h"
extern "C" {
s32 func_020084cc(...);
M2C_UNK func_0209a0c0(...);
M2C_UNK func_0209a0d0(...);
extern M2C_UNK data_020e7350;
extern M2C_UNK data_020e7378;
extern M2C_UNK data_020e738c;
extern M2C_UNK data_020fda08;

s32 func_02005560(s8 *arg0, u32 arg1, s32 arg2) {
    s8 *var_r4;
    s8 *var_r0;
    s8 *temp_r1;
    u32 var_r1;
    u32 temp_ip_2;
    u32 temp_ip;
    s32 var_ip;
    s32 temp_lr_2;
    s32 temp_lr;

    var_r4  = (s8 *) (M2C_FIELD(arg0, s8 **, 0));
    temp_lr = (s32) (M2C_FIELD(arg0, s32 *, 4));
    var_r0  = (s8 *) (var_r4);
    var_ip  = (s32) (0);
    if (temp_lr > 0) {
    loop_1:
        if (M2C_FIELD(var_r0, s32 *, 4) != 0) {
            var_ip += 1;
            var_r0 += 0x20;
            if (var_ip < temp_lr) {
                goto loop_1;
            }
        }
    }
    if (var_ip == temp_lr) {
        func_0209a0d0(&data_020e7350);
        return (s32) (-1);
    }
    var_r1 = (u32) (0);
loop_6:
    temp_lr_2 = (s32) (M2C_FIELD(var_r4, s32 *, 0x18));
    if (temp_lr_2 == 0) {
        temp_ip = (u32) (M2C_FIELD(var_r4, u32 *, 4));
        if (temp_ip >= arg1) {
            if ((u32) (temp_ip - arg1) > 0x10U) {
                M2C_FIELD(var_r0, s32 *, 0x18) = (s32) (0);
                M2C_FIELD(var_r0, s32 *, 4)    = (s32) ((s32) (M2C_FIELD(var_r4, u32 *, 4) - arg1));
                M2C_FIELD(var_r0, s32 *, 0)    = (s32) ((s32) (M2C_FIELD(var_r4, s32 *, 0) + arg1));
                M2C_FIELD(var_r0, s32 *, 8)    = (s32) (0xCD);
                M2C_FIELD(var_r0, s32 *, 0xC)  = (s32) (0);
                M2C_FIELD(var_r0, s8 **, 0x10) = (s8 *) (var_r4);
                temp_r1                        = (s8 *) (M2C_FIELD(var_r4, s8 **, 0x14));
                M2C_FIELD(var_r0, s8 **, 0x14) = (s8 *) (temp_r1);
                if (temp_r1 != 0) {
                    M2C_FIELD(temp_r1, s8 **, 0x10) = (s8 *) (var_r0);
                }
                M2C_FIELD(var_r4, u32 *, 4)    = (u32) (arg1);
                M2C_FIELD(var_r4, s8 **, 0x14) = (s8 *) (var_r0);
            }
            M2C_FIELD(var_r4, s32 *, 0x18) = (s32) (1);
            M2C_FIELD(var_r4, s32 *, 8)    = (s32) (0xA5);
            M2C_FIELD(var_r4, s32 *, 0xC)  = (s32) (arg2);
            M2C_FIELD(var_r4, s32 *, 0x1C) = (s32) (func_020084cc(&data_020fda08));
            func_0209a0c0(&data_020e7378);
            return (s32) (M2C_FIELD(var_r4, s32 *, 0));
        }
    }
    if (temp_lr_2 == 0) {
        temp_ip_2 = (u32) (M2C_FIELD(var_r4, u32 *, 4));
        if (temp_ip_2 > var_r1) {
            var_r1 = (u32) (temp_ip_2);
        }
    }
    var_r4 = (s8 *) (M2C_FIELD(var_r4, s8 **, 0x14));
    if (var_r4 == 0) {
        func_0209a0d0(&data_020e738c, var_r1, arg1);
        return (s32) (-1);
    }
    goto loop_6;
}
}
