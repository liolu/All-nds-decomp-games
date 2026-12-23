/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200a920();                                /* extern */
M2C_UNK func_0200ae10();                            /* extern */
M2C_UNK func_0200ae14();               /* extern */
M2C_UNK func_0200afb8();          /* extern */

void func_0200ade4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0200ae10();
    temp_r0 = func_0200a920();
    if (temp_r0 != 0) {
        func_0200afb8(arg0, arg1, temp_r0, arg2);
        return;
    }
    func_0200ae14(arg0, arg1, arg2);
}
