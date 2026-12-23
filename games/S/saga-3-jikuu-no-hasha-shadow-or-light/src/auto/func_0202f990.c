/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffabc0();                          /* extern */

s32 func_0202f990(void *arg0, void *arg1) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x3C) << 0x19) >> 0x1F) == 0) {
        return func_01ffabc0(arg1);
    }
    if (((u32) (M2C_FIELD(arg1, s32 *, 0x38) << 0x1F) >> 0x1F) != 0) {
        return func_01ffabc0(arg1);
    }
    return 0;
}
