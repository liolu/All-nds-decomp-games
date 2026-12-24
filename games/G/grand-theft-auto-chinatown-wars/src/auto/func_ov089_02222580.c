/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020b7be4();                          /* extern */

void func_ov089_02222580(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x40) == 0) && (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) &&
        (func_020b7be4(arg0 + 0x1C) <= 0x1E)) {
        if (func_02016cd0(arg0 + 0x44) != 0) {
            func_02016c80(arg0 + 0x44);
        }
        M2C_FIELD(arg0, u8 *, 0x40) = 1U;
    }
}
