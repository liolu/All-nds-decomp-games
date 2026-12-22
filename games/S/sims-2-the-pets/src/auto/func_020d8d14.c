/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9148();            /* extern */
s32 func_020d9b54();                                /* extern */

void func_020d8d14(void *arg0, s32 arg1) {
    if (func_020d9b54() == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = func_020d9148(arg0, arg1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) != -1) {
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
}
