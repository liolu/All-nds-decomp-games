#include "m2c.h"

M2C_UNK func_ov008_021cf614();                      /* extern */

s32 func_ov008_021d4a40(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0) != 0) {
            func_ov008_021cf614();
            M2C_FIELD(arg1, s32 *, 0) = 0;
        }
        M2C_FIELD(arg1, s32 *, 8)   = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
    }
    return 1;
}
