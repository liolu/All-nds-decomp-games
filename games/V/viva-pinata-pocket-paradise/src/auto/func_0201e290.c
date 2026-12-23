/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201e290(void *arg0) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r3 >= 0x115) && (temp_r3 <= 0x15E)) {
        if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
