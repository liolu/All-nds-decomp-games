/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0207b1f0();
void func_020279a0();
s32 func_0207b330(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4[33];
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4_2;
    u16 *var_ip;
    u16 *var_r2;
    s32 temp_r1;
    s32 var_r4;
    s32 var_lr;
    s32 var_r2_2;

    var_r4  = saved_reg_r4;
    temp_r0 = func_0207b1f0(arg0, sp4);
    var_ip  = NULL;
    temp_r3 = arg1 * arg2;
    var_lr  = 0;
    var_r2  = sp4;
    if (temp_r0 > 0) {
        do {
            temp_r1 = M2C_FIELD(var_r2, u16 *, 2);
            if ((s32) temp_r1 >= temp_r3) {
                if (var_ip == 0) {
                    var_ip = var_r2;
                    var_r4 = temp_r1;
                } else if ((s32) temp_r1 < (s32) var_r4) {
                    var_ip = var_r2;
                    var_r4 = temp_r1;
                }
            }
            var_lr += 1;
            var_r2 = (u16 *) ((s8 *) var_r2 + 4);
        } while (var_lr < temp_r0);
    }
    var_r0   = 0;
    var_r4_2 = arg0;
    var_r2_2 = 0;
loop_8:
    if (M2C_FIELD(var_r4_2, u8 *, 0x1E) == 0) {
        M2C_FIELD(var_r4_2, u16 *, 0x18) = (u16) *var_ip;
        M2C_FIELD(var_r4_2, s16 *, 0x1A) = (s16) temp_r3;
        M2C_FIELD(var_r4_2, s8 *, 0x1C)  = (s8) arg1;
        M2C_FIELD(var_r4_2, s8 *, 0x1D)  = (s8) arg2;
        M2C_FIELD(var_r4_2, u8 *, 0x1E)  = 1U;
        func_020279a0(var_r4_2, M2C_FIELD(arg0, s32 *, 0x400) + (*var_ip << 5), arg1, arg2, 4);
        M2C_FIELD(M2C_FIELD(var_r4_2, void **, 0x14), M2C_UNK(**)(s32, M2C_UNK), 4)(var_r4_2, 0);
        var_r0 = var_r4_2;
    } else {
        var_r2_2 += 1;
        var_r4_2 += 0x20;
        if (var_r2_2 < 0x20) {
            goto loop_8;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x40C) = (s32) (M2C_FIELD(arg0, s32 *, 0x40C) + 1);
    return var_r0;
}
