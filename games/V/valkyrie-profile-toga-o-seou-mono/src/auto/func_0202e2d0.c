/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02013a64();
s32 func_0202e2d0(void *arg0, s32 arg1) {
    void *var_r4;
    s32 var_r6;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x1C);
    var_r6  = 0;
    if ((s32) temp_r5 > 0) {
        var_r4 = M2C_FIELD(arg0, void **, 0x24);
    loop_2:
        if (func_02013a64(arg1, M2C_FIELD(var_r4, s32 *, 4)) != 0) {
            var_r6 += 1;
            var_r4 += 0x18;
            if (var_r6 < (s32) temp_r5) {
                goto loop_2;
            }
        }
    }
    if (var_r6 != temp_r5) {
        return var_r6;
    }
    var_r6 = -1;
    return var_r6;
}
