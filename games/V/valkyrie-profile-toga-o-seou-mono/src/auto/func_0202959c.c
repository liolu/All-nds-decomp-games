/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020201b8();
extern M2C_UNK data_020b1718;

s32 func_0202959c(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r5;

    var_r5 = 0;
    var_r1 = func_020201b8(&data_020b1718, 0);
    if (var_r1 != 0) {
        do {
            if ((M2C_FIELD(var_r1, u16 *, 0x34) == 2) && (M2C_FIELD(var_r1, u16 *, 0x38) == arg0) &&
                (M2C_FIELD(var_r1, u16 *, 0x3A) == arg1)) {
                var_r5 += 1;
            }
            var_r1 = func_020201b8(&data_020b1718, var_r1);
        } while (var_r1 != 0);
    }
    return var_r5;
}
