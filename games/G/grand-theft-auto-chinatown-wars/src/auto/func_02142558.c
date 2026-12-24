/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021424a0();                    /* extern */
s32 func_02142544();                                /* extern */

s32 func_02142558(s32 arg0, s32 arg1) {
    func_021424a0(arg0 + func_02142544(), arg1);
    return arg0;
}
