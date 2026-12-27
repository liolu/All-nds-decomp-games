#include "m2c.h"

M2C_UNK func_01ff8fd4();                      /* extern */
M2C_UNK func_0201e358();    /* extern */

s32 func_0201e4d8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x44) * 0x10) >> 0x1F) == 1) {
        func_01ff8fd4(arg0 + 0x20);
    }
    func_0201e358(arg0, arg1, arg2);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x44) * 0x10) >> 0x1F) == 1) {
        return 1;
    }
    return 0;
}
