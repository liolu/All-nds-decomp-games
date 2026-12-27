/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213e664();      /* extern */
s32 func_0213e6e8();                                /* extern */
s32 func_0213ef14(); /* extern */
M2C_UNK func_02144c1c();                    /* extern */

s32 func_0213f374(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0213e6e8();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0213ef14(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0213e664(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02144c1c(temp_r0, temp_r0_2);
    return temp_r0;
}
