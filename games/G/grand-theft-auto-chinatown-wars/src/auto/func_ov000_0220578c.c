/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_ov000_022057e8();                /* extern */

void func_ov000_0220578c(void *arg0) {
    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020b7be4(arg0 + 0x24) < (s32) M2C_FIELD(arg0, s32 *, 0x2C))) {
        func_ov000_022057e8(arg0);
    }
}
