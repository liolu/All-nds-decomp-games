#include "m2c.h"

s32 func_ov002_0217484c();                          /* extern */
s32 func_ov002_021748bc();                   /* extern */

s32 func_ov002_02174674(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_0217484c();
    if (temp_r4 != func_ov002_021748bc(arg0)) {
        return 1;
    }
    return 0;
}
