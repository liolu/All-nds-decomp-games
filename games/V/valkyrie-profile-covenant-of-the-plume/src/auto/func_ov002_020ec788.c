/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ec640();
extern M2C_UNK data_ov002_020f22d0;

u8 func_ov002_020ec788(s32 arg0, s32 arg1, u8 arg2) {
    u8 temp_r7;
    u8 var_r8;
    u8 var_r9;

    temp_r7 = ((u8 *) &data_ov002_020f22d0)[arg2 + 1];
    var_r9  = ((u8 *) &data_ov002_020f22d0)[arg2];
    var_r8  = 0;
    if (var_r9 < temp_r7) {
        do {
            if (func_ov002_020ec640(arg0, arg1, var_r9, 0) != 0) {
                var_r8 += 1;
            }
            var_r9 += 1;
        } while (var_r9 < temp_r7);
    }
    return var_r8;
}
