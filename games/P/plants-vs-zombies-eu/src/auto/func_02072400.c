/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                         /* extern */
M2C_UNK func_02052ea0();                            /* extern */
s32 func_0206eed4();     /* extern */
s32 func_0206ef60();                        /* extern */
s32 func_0206ef68();                        /* extern */

s32 func_02072400(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_0206ef68(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x7C)) != 0) {
        func_02052ea0();
    }
    temp_r4 = func_01ff9220(arg1);
    temp_r0 = func_0206eed4(M2C_FIELD(arg0, s32 *, 0), temp_r4, func_01ff9220(arg2), arg3, arg4);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = func_0206ef60(M2C_FIELD(arg0, s32 *, 0), temp_r0);
    }
    return temp_r0;
}
