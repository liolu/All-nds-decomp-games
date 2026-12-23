/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202540c();                             /* extern */
extern M2C_UNK data_02106a74;

s32 func_0203bd74(void) {
    s32 var_r0;

    if (func_0202540c(M2C_FIELD(&data_02106a74, s32 *, 0x1C)) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
