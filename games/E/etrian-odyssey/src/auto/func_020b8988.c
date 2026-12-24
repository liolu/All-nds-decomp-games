#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
extern s8 *data_020f2e9c;

s32 func_020b8988(s8 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 var_ip;
    s32 var_lr;
    s32 var_r4;
    s8 *var_r5;
    s8 *var_r6;

    var_ip = 0;
    var_r5 = data_020f2e9c;
loop_1:
    var_r4 = 0;
    var_lr = 0;
    var_r6 = data_020f2e9c;
loop_2:
    if ((arg0 == M2C_FIELD(var_r6, s8 *, 1)) && (arg1 == M2C_FIELD(var_r6, s32 *, 4)) &&
        (arg2 == M2C_FIELD(var_r6, s32 *, 8)) && (M2C_FIELD(var_r6, s8 *, 0) == 1)) {
        var_r4 = 1;
    } else {
        var_lr += 1;
        var_r6 += 0xC;
        if (var_lr < 0x30) {
            goto loop_2;
        }
    }
    if (var_r4 != 1) {
        if (*var_r5 != 1) {
            temp_r5                                        = var_ip * 0xC;
            *(data_020f2e9c + temp_r5)                     = 1;
            M2C_FIELD((data_020f2e9c + temp_r5), s8 *, 1)  = arg0;
            M2C_FIELD((data_020f2e9c + temp_r5), s32 *, 4) = arg1;
            M2C_FIELD((data_020f2e9c + temp_r5), s32 *, 8) = arg2;
        } else {
            var_ip += 1;
            var_r5 += 0xC;
            if (var_ip < 0x30) {
                goto loop_1;
            }
        }
    }
    if (var_ip != 0x30) {
        return 1;
    }
    func_02006c74();
    return 0;
}
