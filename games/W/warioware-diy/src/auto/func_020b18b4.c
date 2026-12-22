#include "m2c.h"

M2C_UNK func_02002878();                         /* extern */

void *func_020b18b4(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0) << 0x1F) >> 0x1F) != 0) {
        func_02002878(M2C_FIELD(arg0, s32 *, 8));
    }
    return arg0;
}
