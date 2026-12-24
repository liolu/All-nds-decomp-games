/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020b7cd4();                 /* extern */
M2C_UNK func_ov013_02220e6c();           /* extern */

void func_ov013_02220e24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) (M2C_FIELD(arg0, s32 *, 0x128) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x128) == 0) && (M2C_FIELD(arg0, u8 *, 0x12C) == 0)) {
        if (func_020a74d8(arg0 + 0x130) != 0) {
            func_020b7cd4(arg0 + 0x130, 1);
        }
        func_ov013_02220e6c(arg0, 0);
        func_02016c80(arg0 + 0x138);
    }
}
