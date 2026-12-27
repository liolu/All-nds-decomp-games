#include "m2c.h"

s32 func_02013a74();                                /* extern */
M2C_UNK func_02032c24(M2C_UNK, s32);                /* extern */

s32 func_020329e4(M2C_UNK arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r2 == 0xF) {
        func_02032c24(arg0, temp_r2);
        return 0;
    }
    return func_02013a74(arg0, arg1);
}
