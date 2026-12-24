#include "m2c.h"

s32 func_0207f070();
void func_0207ed5c(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r3;
    s32 var_ip;
    u16 *var_lr;
    u16 temp_r10;

    sp0     = arg3;
    temp_r0 = func_0207f070(arg0);
    var_ip  = 0;
    if ((s32) M2C_FIELD(arg1, s32 *, 4) <= 0) {
        return;
    }
    do {
        temp_r2 = M2C_FIELD(arg1, s32 *, 0);
        var_r3  = 0;
        var_lr  = arg1 + 0x10 + (var_ip * temp_r2 * 2);
        if (temp_r2 > 0) {
            do {
                temp_r1  = var_r3 + arg2 + ((var_ip + sp0) << 6);
                temp_r10 = *var_lr;
                var_lr   = (u16 *) ((s8 *) var_lr + 2);
                *(s16 *) ((s8 *) temp_r0 + ((((temp_r1 << 5) & 0x400) | ((temp_r1 & 0x81F) | ((temp_r1 >> 1) & 0x3E0))) * 2)) =
                    temp_r10 + arg4;
                var_r3 += 1;
            } while (var_r3 < (s32) M2C_FIELD(arg1, s32 *, 0));
        }
        var_ip += 1;
    } while (var_ip < (s32) M2C_FIELD(arg1, s32 *, 4));
}
