/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8494();    /* extern */

void func_ov086_022259a8(s32 arg0) {
    M2C_UNK sp0;

    if ((func_020a74d8(arg0 + 0xE0) != 0) && (func_020a6f30(arg0 + 0xE0) != 0)) {
        func_02002008(&sp0, 1);
        func_020b8494(arg0 + 0xE0, 1, 0x2001E021, &sp0);
    }
}
