/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */

void func_ov046_02223554(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        func_020a3b24(0, 1);
        func_020a239c(func_020a1988(0), 0);
    } else {
        func_020a3b24(0, 0);
    }
    if (func_02016cd0(arg0 + 0x3C) != 0) {
        func_02016c80(arg0 + 0x3C);
    }
}
