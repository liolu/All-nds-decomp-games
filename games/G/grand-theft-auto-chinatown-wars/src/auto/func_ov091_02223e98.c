/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aced0();                         /* extern */

void func_ov091_02223e98(void *arg0) {
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020aced0(arg0 + 0x20);
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
}
