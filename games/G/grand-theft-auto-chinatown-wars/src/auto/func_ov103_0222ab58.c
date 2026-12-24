/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
M2C_UNK func_ov103_0222b8dc();                /* extern */

void func_ov103_0222ab58(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x22C) = 1;
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020b7b9c(arg0 + 0x1B4, 0);
    }
    func_ov103_0222b8dc(arg0);
}
