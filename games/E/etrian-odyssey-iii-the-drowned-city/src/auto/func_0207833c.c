/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207706c();                         /* extern */
s32 func_02077ff0();                                /* extern */
s32 func_0207850c();                             /* extern */
M2C_UNK func_020785c4();                         /* extern */

void func_0207833c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02077ff0();
    if (func_0207850c(arg0) != 0) {
        return;
    }
    M2C_FIELD((temp_r4 + arg0), s8 *, 0xCC) = 1;
    func_0207706c(arg0);
    func_020785c4(arg0);
}
