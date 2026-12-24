/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov003_02222874();                          /* extern */

s32 func_ov003_02222850(void *arg0) {
    if ((u32) M2C_FIELD((arg0 + (func_ov003_02222874() << 6)), u32 *, 0x518) >= (u32) M2C_FIELD(arg0, u8 *, 0x565)) {
        return 1;
    }
    return 0;
}
