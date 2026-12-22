/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_02115680;
extern M2C_UNK data_021156a0;

s32 func_0204ef10(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_ip;
    s32 var_r3;

    var_r3 = -1;
    var_ip = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_021156a0 + (var_ip * 8)))) {
        var_r3 = var_ip;
    } else {
        var_ip += 1;
        if (var_ip < 8) {
            goto loop_1;
        }
    }
    if (var_r3 == -1) {
        temp_r1       = data_02115680 + 1;
        data_02115680 = temp_r1;
        if (temp_r1 > 7) {
            data_02115680 = 0;
        }
        if (*((M2C_UNK *) ((s8 *) &data_021156a0 + (data_02115680 * 8))) == 0x10B) {
            temp_r0       = data_02115680 + 1;
            data_02115680 = temp_r0;
            if (temp_r0 > 7) {
                data_02115680 = 0;
            }
        }
        var_r3 = data_02115680;
    }
    return var_r3;
}
