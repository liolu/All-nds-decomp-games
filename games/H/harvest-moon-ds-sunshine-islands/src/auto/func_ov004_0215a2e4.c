#include "m2c.h"

s32 func_ov004_0215a3a4();                    /* extern */

s32 func_ov004_0215a2e4(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) <= func_ov004_0215a3a4()) {
        if ((arg1 == func_ov004_0215a3a4(arg0)) ||
            (((s32) M2C_FIELD(arg0, s32 *, 0x18) < arg1) && (arg1 < func_ov004_0215a3a4(arg0)))) {
            return 1;
        }
        return 0;
    }
    if (arg1 == 0) {
        return 1;
    }
    return 0;
}
