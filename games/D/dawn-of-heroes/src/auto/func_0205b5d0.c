/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b258();                          /* extern */

s32 func_0205b5d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x132C) != 0) {
        return func_0201b258(arg0 + 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1330) != 0) {
        if ((M2C_FIELD(arg0, u16 *, 0x1AA) != 0) && ((u32) M2C_FIELD(arg0, u16 *, 0x1A8) > 2U)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
