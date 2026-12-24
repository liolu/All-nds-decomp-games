/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */

void func_ov016_02221018(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a72ac(arg0 + 0x20, 0);
    }
    func_02016c80(arg0 + 0x34);
}
