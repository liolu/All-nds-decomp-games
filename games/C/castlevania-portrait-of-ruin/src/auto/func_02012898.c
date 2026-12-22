/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_02012898(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r0;
    s32 var_r3;

    var_r0 = arg0;
    var_r3 = (var_r0 * 0x160) + (data_020ca580 + 0x6290);
    var_ip = 0;
    if (var_r0 <= arg1) {
        do {
            var_r0 += 1;
            if (*(M2C_UNK *) var_r3 != 0) {
                var_ip += 1;
            }
            var_r3 += 0x160;
        } while (var_r0 <= arg1);
    }
    return var_ip;
}
