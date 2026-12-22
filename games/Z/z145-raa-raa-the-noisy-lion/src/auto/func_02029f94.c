/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200334c();                            /* extern */
M2C_UNK func_020033a8();           /* extern */
M2C_UNK func_020034f4();                            /* extern */

s32 func_02029f94(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0200334c();
    func_020033a8(arg1, temp_r4, arg2);
    func_020034f4();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
    return temp_r4;
}
