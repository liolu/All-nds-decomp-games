/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ace88();                 /* extern */

void func_ov091_022253a0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x1C) != 0) && (func_020a74d8(arg0 + 0x20) != 0)) {
        func_020ace88(arg0 + 0x20, 0xF);
    }
}
