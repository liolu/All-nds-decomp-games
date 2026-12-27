#include "m2c.h"

s32 func_ov008_021eb00c(); /* extern */
s32 func_ov008_021eb100();                    /* extern */

s32 func_ov008_021eb4b0(void *arg0) {
    s32 sp0;

    if (func_ov008_021eb00c(arg0, 7, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (func_ov008_021eb100(arg0) != 0) {
        return 1;
    }
    return 0;
}
