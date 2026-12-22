/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02141c2c;

s8 func_0207af1c(s32 arg0, s32 arg1) {
    u8 var_r1;

    if (arg1 >= 0xD) {
        var_r1 = arg1 - 0xD;
    } else if (arg1 >= 8) {
        var_r1 = arg1 - 5;
    } else {
        var_r1 = M2C_FIELD(M2C_FIELD(data_02141c2c, void **, 0x54), u8 *, 0x141);
    }
    return M2C_FIELD((arg0 + var_r1), s8 *, 0x95);
}
