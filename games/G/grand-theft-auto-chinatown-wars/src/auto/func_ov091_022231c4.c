/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ace88();                 /* extern */

void func_ov091_022231c4(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x27) != 0) && (func_020a74d8(arg0 + 0x54) != 0)) {
        func_020ace88(arg0 + 0x54, 0xF);
    }
}
