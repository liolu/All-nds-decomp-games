#include "m2c.h"

M2C_UNK func_ov005_02170a60();                      /* extern */

void func_ov005_0216f94c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_ov005_02170a60();
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
}
