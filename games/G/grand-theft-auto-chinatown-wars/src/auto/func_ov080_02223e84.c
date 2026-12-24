/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */

void func_ov080_02223e84(s32 arg0) {
    M2C_UNK sp0;

    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020b7d30(arg0 + 0x68, 0x78);
        func_02002008(&sp0, 1);
        func_020b8494(arg0 + 0x68, 1, 0x20000200, &sp0);
    }
}
