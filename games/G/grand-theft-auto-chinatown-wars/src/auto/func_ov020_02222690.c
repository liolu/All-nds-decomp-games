/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020abf24();                          /* extern */

s32 func_ov020_02222690(void *arg0, s32 arg1) {
    if ((arg1 != 0) || (func_020abf24(arg0 + 0x1C) < (s32) M2C_FIELD(arg0, s32 *, 0xAC))) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (func_020abf24(arg0 + 0x1C) - M2C_FIELD(arg0, s32 *, 0xB0));
        return 1;
    }
    return 0;
}
