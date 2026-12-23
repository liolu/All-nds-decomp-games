/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020256f0();                             /* extern */
extern M2C_UNK data_02106a74;

s32 func_0203bd90(void) {
    s32 var_r0;

    if (func_020256f0(M2C_FIELD(&data_02106a74, s32 *, 0x1C)) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
