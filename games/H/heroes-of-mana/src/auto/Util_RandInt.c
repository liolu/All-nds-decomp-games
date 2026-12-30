/* compiler: 1.2/sp3 */
#include "m2c.h"
u64 _s32_div_f(s32, s32);
s32 longrand();

s32 Util_RandInt(s32 arg0, s32 arg1) {
    s32 var_r5;
    s32 temp_r4;
    u64 temp_ret;

    var_r5  = arg0;
    temp_r4 = arg1 - var_r5;
    if (temp_r4 == 0) {
        return var_r5;
    }
    temp_ret = _s32_div_f(longrand(), temp_r4);
    return (s32) (temp_ret >> 0x20) + var_r5;
}
