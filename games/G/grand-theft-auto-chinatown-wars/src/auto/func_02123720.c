/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();
s32 func_02110b94();
s32 func_02123720(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02110b90(M2C_FIELD(arg0, s32 *, 4));
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            if (arg1 == *(s32 *) func_02110b94(M2C_FIELD(arg0, s32 *, 4), var_r4)) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    return -1;
}
