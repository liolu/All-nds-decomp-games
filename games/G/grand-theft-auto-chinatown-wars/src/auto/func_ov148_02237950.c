/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8a30();
s32 func_ov148_02237950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s64 temp_ret;
    s64 temp_ret_2;
    s32 var_r4;
    var_r4 = (sp0 = 0);
    if ((((arg1 > ((s32) (arg3 + 0x67))) && (arg1 < ((s32) (0xB0 - arg3)))) && (arg2 > ((s32) (arg4 + 0x47)))) &&
        (arg2 < ((s32) (0x92 - arg4)))) {
        temp_ret = func_01ff8a30((arg1 - 0x67) << 0xC, 0x34B);
        if (arg2 > ((s32) ((arg4 + 0x47) + ((s32) (temp_ret >> 0x18))))) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        temp_ret_2 = func_01ff8a30((arg1 - 0x67) << 0xC, 0x14F);
        if (arg2 < ((s32) ((0x92 - arg4) + ((s32) (temp_ret_2 >> 0x18))))) {
            sp0 = 1;
        }
    }
    return sp0;
}
