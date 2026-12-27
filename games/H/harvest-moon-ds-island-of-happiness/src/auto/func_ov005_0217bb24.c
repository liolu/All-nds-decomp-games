/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_ov005_0217bb24(void *arg0) {
    s32 var_r2;
    void *temp_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0xA4) == 0) {
        return var_r2;
    }
    var_r2 += 1;
    if (var_r2 >= 0x100) {
        temp_r2 = M2C_FIELD(arg0, void **, 0xA4);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s8 *, 0x10) = 1;
            M2C_FIELD(arg0, void **, 0xA4) = NULL;
        }
        return 0;
    }
    goto loop_1;
}
