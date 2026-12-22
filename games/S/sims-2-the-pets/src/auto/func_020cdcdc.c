/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cdcdc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg2 != 0) {
        var_r3 = 2;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) & ~0x30000) | ((arg1 | var_r3) << 0x10));
}
