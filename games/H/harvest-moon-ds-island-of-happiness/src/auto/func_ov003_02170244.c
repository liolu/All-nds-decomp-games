#include "m2c.h"

s32 func_ov003_02170304();                    /* extern */

s32 func_ov003_02170244(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) <= func_ov003_02170304()) {
        if ((arg1 == func_ov003_02170304(arg0)) ||
            (((s32) M2C_FIELD(arg0, s32 *, 0x18) < arg1) && (arg1 < func_ov003_02170304(arg0)))) {
            return 1;
        }
        return 0;
    }
    if (arg1 == 0) {
        return 1;
    }
    return 0;
}
