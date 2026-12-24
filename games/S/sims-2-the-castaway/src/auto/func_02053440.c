#include "m2c.h"

s32 func_02094cec(void *, s32);                     /* extern */

s32 func_02053440(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = func_02094cec(arg0, 0x10107);
    }
    return (arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0x48);
}
