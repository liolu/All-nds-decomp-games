#include "m2c.h"

s32 func_ov123_020d3364();                          /* extern */
s32 func_ov123_020d342c();                          /* extern */

s32 func_ov123_020d3498(void) {
    s32 temp_r0;

    if (func_ov123_020d3364() == 0) {
        return 0;
    }
loop_2:
    temp_r0 = func_ov123_020d342c();
    if (temp_r0 != 1) {
        if (temp_r0 == 3) {
            return 0;
        }
        goto loop_2;
    }
    return 1;
}
