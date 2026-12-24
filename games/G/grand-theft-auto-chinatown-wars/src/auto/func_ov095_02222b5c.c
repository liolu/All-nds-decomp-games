/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */
M2C_UNK func_02001970();                    /* extern */

void func_ov095_02222b5c(s32 arg0, s32 arg1) {
    func_02001970(arg0, func_01ff8114(arg1));
}
