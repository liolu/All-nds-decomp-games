/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020274a4();                                /* extern */
M2C_UNK func_020274c0(s32, s32);                    /* extern */
s32 func_ov123_020954c4(s32);                       /* extern */

s32 func_ov123_0207722c(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_ov123_020954c4(func_020274a4() + 1);
    if (temp_r0 != 0) {
        func_020274c0(temp_r0, arg0);
    }
    return temp_r0;
}
