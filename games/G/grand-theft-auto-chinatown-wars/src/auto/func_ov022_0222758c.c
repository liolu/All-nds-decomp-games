/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aced0();                         /* extern */
s32 func_ov022_02223034();                       /* extern */
M2C_UNK func_ov022_022275b8();                   /* extern */

void func_ov022_0222758c(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020aced0(arg0 + 0x1C);
    }
    if (func_ov022_02223034(arg0 + 0x24) != 0) {
        func_ov022_022275b8(arg0 + 0x24);
    }
}
