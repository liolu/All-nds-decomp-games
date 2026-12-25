/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02006a54();
extern M2C_UNK data_020a9d80;

s32 func_020055e0(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006a40();
    var_r4  = 0;
    if (M2C_FIELD(&data_020a9d80, s32 *, 4) != 0) {
        var_r4                              = M2C_FIELD(&data_020a9d80, s32 *, 4);
        M2C_FIELD(&data_020a9d80, s32 *, 4) = (s32) (M2C_FIELD(&data_020a9d80, s32 *, 4) - 1);
    }
    func_02006a54(temp_r0);
    return var_r4;
}
