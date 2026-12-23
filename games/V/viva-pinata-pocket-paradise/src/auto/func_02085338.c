/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d36c();                             /* extern */
s32 func_0208d570();                                /* extern */

s32 func_02085338(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        if (func_0208d36c(M2C_FIELD(arg0, s32 *, 0x10)) == 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        goto block_6;
    }
block_6:
    if (func_0208d570() & (1 << M2C_FIELD(arg0, s32 *, 0))) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return 0;
}
