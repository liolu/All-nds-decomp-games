/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02042994();                /* extern */
extern M2C_UNK data_020b5db4;

s32 func_02055df4(void) {
    s32 var_r0;

    if (4 & M2C_FIELD(func_02042994(&data_020b5db4, 3), s32 *, 0x1C)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
