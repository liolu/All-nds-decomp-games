#include "m2c.h"

s32 func_020274a4();                                /* extern */
M2C_UNK func_020274c0(M2C_UNK, s32);                /* extern */
s32 func_ov123_02091fec();                          /* extern */

s32 func_ov123_02091f58(void *arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_ov123_02091fec();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_020274a4() >= arg3) {
        return 0;
    }
    func_020274c0(arg2, temp_r0);
    return 1;
}
