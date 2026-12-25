/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02006a54();
extern M2C_UNK *data_020aa140;

s32 func_02007e20(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006a40();
    var_r4  = 0;
    var_r1  = data_020aa140;
    if (var_r1 != 0) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != 0);
    }
    func_02006a54(temp_r0);
    return var_r4;
}
