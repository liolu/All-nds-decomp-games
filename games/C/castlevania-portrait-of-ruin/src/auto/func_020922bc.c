/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0209f2a0();                             /* extern */
s32 func_0209fa48();                                /* extern */

s32 func_020922bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        if (func_0209f2a0(M2C_FIELD(arg0, s32 *, 0x10)) == 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        goto block_6;
    }
block_6:
    if ((1 << M2C_FIELD(arg0, s32 *, 0)) & func_0209fa48()) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return 0;
}
