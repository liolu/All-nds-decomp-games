/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
void *func_020100ac();                              /* extern */
s32 func_020100bc();                                /* extern */

s32 func_0201066c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02006660();
    temp_r0 = func_020100bc();
    if (temp_r0 != 0) {
        func_02006674(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020100ac(), s32 *, 0xC8) = arg0;
    func_02006674(temp_r5);
    return 0;
}
