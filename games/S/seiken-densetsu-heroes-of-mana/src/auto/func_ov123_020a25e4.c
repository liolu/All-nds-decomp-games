/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_ov123_0206f540();                          /* extern */
s32 func_ov123_020a4d40();                          /* extern */

s32 func_ov123_020a25e4(void) {
    s32 var_r0;

    if (func_ov123_0206f540() < 0) {
        return -1;
    }
    if (func_ov123_020a4d40() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
