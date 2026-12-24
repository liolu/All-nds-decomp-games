/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b88f0();               /* extern */
M2C_UNK func_ov011_02222b68();                   /* extern */
s32 func_ov011_02222e74();                          /* extern */

void func_ov011_02222b3c(s32 arg0) {
    if ((func_ov011_02222e74() != 0) && (func_020b7be4(arg0 + 0x1C) < 0x46)) {
        func_020b88f0(arg0 + 0x1C, 0, 0);
        func_ov011_02222b68(arg0);
    }
}
