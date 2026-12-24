/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f4c();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov110_022232c8();                   /* extern */

void func_ov110_022232d4(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x80) != 0) && (func_020a6f4c(arg0 + 0x80) == 0)) {
        func_ov110_022232c8(arg0);
    }
}
