/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fffbf4();          /* extern */
M2C_UNK func_01fffca8();                            /* extern */
M2C_UNK func_0208a118(s32, M2C_UNK (*)(s32), s32);  /* extern */

void func_0208bec8(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 sp0;

    sp0 = arg2;
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_01fffca8();
        if (arg4 != NULL) {
            func_0208a118(arg0, arg4, arg5);
            func_01fffbf4(arg0, arg1, sp0, 0xC4000000 | (arg3 >> 2));
            return;
        }
        func_01fffbf4(arg0, arg1, sp0, 0x84000000 | (arg3 >> 2));
    }
}
