/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020050b0();                      /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */

s32 func_0200d484(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_02006f08();
    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        do {
            func_020050b0(arg0 + 0x4F4);
        } while (M2C_FIELD(arg0, s32 *, 4) & 4);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4EC) = arg2;
        M2C_FIELD(arg0, s32 *, 4)     = (s32) (M2C_FIELD(arg0, s32 *, 4) | 4);
        M2C_FIELD(arg0, s32 *, 0x4F0) = arg3;
    }
    func_02006f1c(temp_r4);
    if (*M2C_FIELD(arg0, s32 **, 0) == 0) {
        return 1;
    }
    return 0;
}
