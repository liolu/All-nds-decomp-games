/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_ov085_02223604();                /* extern */

void func_ov085_022235c0(void *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
            func_020b7cc0(arg0 + 0x1C, 0);
            func_ov085_02223604(arg0);
            return;
        }
        func_020b7cc0(arg0 + 0x1C, 0xFF);
    }
}
