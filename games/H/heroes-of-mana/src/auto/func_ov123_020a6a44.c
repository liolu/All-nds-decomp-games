/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u64 _s32_div_f(s32, s32);

void func_ov123_020a6a44(s32 arg0, s8 *arg1, s32 arg2, s8 *arg3, s32 arg4) {
    s32 n;
    s32 i;
    s32 j;

    n = (s32) _s32_div_f(arg2, 2);
    j = arg0 % arg4;
    for (i = 0; i < n; i++) {
        arg1[i] = i;
        arg1[i] ^= arg3[j++];
        if (j >= arg4) {
            j = 0;
        }
    }
}
