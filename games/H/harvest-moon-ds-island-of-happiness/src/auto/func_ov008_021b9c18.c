#include "m2c.h"

s32 func_ov008_021b9b7c();                       /* extern */

s32 func_ov008_021b9c18(void *arg0) {
    if ((func_ov008_021b9b7c(arg0 + 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0)) {
        return 1;
    }
    return 0;
}
