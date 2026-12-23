/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f7a0();            /* extern */
s32 func_020102e0();                     /* extern */
s32 func_02010334();                     /* extern */

void func_0200f76c(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) {
        if (arg1 > 0) {
            var_r0 = func_020102e0(arg0, M2C_FIELD(arg0, s32 *, 0x2F0));
        } else {
            var_r0 = func_02010334(arg0, M2C_FIELD(arg0, s32 *, 0x2F0));
        }
        M2C_FIELD(arg0, s32 *, 0x2F0) = var_r0;
        func_0200f7a0(arg0, 0, 1);
    }
}
