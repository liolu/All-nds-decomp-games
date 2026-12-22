/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
s32 func_020249b4();                             /* extern */

s32 func_02024ba8(void *arg0, u32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x7C) == 0) || (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x8C))) {
        func_02020b8c(0x186D);
    }
    if (func_020249b4((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x7C)) & 1) {
        return 1;
    }
    return 0;
}
