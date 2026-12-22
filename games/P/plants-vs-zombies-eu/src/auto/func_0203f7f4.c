/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9c74();                        /* extern */
s32 func_01ff9e54();                        /* extern */

void func_0203f7f4(void *arg0, void *arg1, void *arg2) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4   = func_01ff9c74(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg2, s32 *, 0));
    temp_r5   = func_01ff9e54(M2C_FIELD(arg1, s32 *, 0x14),
                              func_01ff9e54(temp_r4, func_01ff9c74(M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg2, s32 *, 4))));
    temp_r4_2 = func_01ff9c74(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) =
        func_01ff9e54(M2C_FIELD(arg1, s32 *, 8),
                      func_01ff9e54(temp_r4_2, func_01ff9c74(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4))));
    M2C_FIELD(arg0, s32 *, 4) = temp_r5;
}
