/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov099_02224814();                       /* extern */
s32 func_ov099_02224e1c();                    /* extern */

u8 func_ov099_02224df4(void *arg0) {
    if (func_ov099_02224814(arg0 + 0x1C) == 0) {
        return 0U;
    }
    if (func_ov099_02224e1c(arg0) != 0) {
        return 0U;
    }
    return M2C_FIELD(arg0, u8 *, 0x68);
}
