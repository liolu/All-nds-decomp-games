/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02070e00();                          /* extern */

s32 func_020709f4(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x10) >= 2) && (func_02070e00(arg0 + 0x14) != 0)) {
        return 1;
    }
    return 0;
}
