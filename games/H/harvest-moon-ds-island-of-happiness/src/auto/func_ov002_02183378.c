#include "m2c.h"

s32 func_02097f9c();                                /* extern */
M2C_UNK func_ov002_02182b40();           /* extern */
M2C_UNK func_ov002_02182b7c(); /* extern */

void func_ov002_02183378(void *arg0) {
    if ((func_02097f9c() != 0) && (M2C_FIELD(arg0, u8 *, 0x10) != 0)) {
        if ((u32) M2C_FIELD(arg0, u16 *, 0x1E) > 1U) {
            func_ov002_02182b40(M2C_FIELD(arg0, s32 *, 0x38), arg0);
        } else {
            func_ov002_02182b7c(M2C_FIELD(arg0, s32 *, 0x38), arg0, 1, 1);
        }
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
}
