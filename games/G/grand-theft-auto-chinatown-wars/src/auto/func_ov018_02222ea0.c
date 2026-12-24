/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a2950();                         /* extern */

void func_ov018_02222ea0(s32 arg0) {
    if (func_020a28f8(arg0 + 0x1C) != 0) {
        func_020a2950(arg0 + 0x1C);
    }
}
