/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200302c();                 /* extern */
s16 func_02134fe4();                                /* extern */
M2C_UNK func_0213c79c();                            /* extern */

s32 func_02003000(void *arg0, s32 arg1) {
    s16 temp_r0;

    func_0213c79c();
    temp_r0 = func_02134fe4();
    if (temp_r0 == -3) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_0200302c(arg0, arg1);
    return 1;
}
