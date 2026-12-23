/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02052510();                    /* extern */

void func_02052fa0(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r0 = M2C_FIELD(var_r5, s32 *, 0x4DD8);
        if (temp_r0 != -1) {
            func_02052510(temp_r0, M2C_FIELD(var_r5, s32 *, 0x4DDC));
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 6);
}
