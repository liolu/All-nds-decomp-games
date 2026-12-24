/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b7504();
s32 func_020a6efc();
s32 func_020aab24();
s32 func_020aaab8();
s32 func_020a70cc(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;

    var_r5 = 0;
    *arg1  = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x28) & 4;
        if (temp_r1 != 0) {
            var_r5 = func_020b7504();
        } else {
            temp_r0 = func_020a6efc(arg0, temp_r1, arg2);
            var_r5  = func_020aab24(temp_r0);
            if (func_020aaab8(temp_r0) != 0) {
                *arg1 = 1;
            }
        }
    }
    return var_r5;
}
