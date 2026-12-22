/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
void *func_0200e5ac();                              /* extern */
s32 func_0200e5bc();                                /* extern */

s32 func_0200eb6c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0200528c();
    temp_r0 = func_0200e5bc();
    if (temp_r0 != 0) {
        func_020052a0(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0200e5ac(), s32 *, 0xC8) = arg0;
    func_020052a0(temp_r5);
    return 0;
}
