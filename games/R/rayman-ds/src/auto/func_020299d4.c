/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201e344();            /* extern */
s32 func_0202b67c();                             /* extern */
M2C_UNK func_02033b0c();         /* extern */
s32 func_0205c43c();                             /* extern */
s32 func_0205c458();                             /* extern */

void *func_020299d4(M2C_UNK arg0, void *arg1, s32 *arg2) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, -8);
    func_02033b0c(func_0202b67c(temp_r4), arg0, &sp0);
    if (temp_r4 == 0x3E) {
        *arg2 = func_0205c43c(sp0);
        return arg1;
    }
    if (temp_r4 == 0x35) {
        *arg2 = func_0205c458(sp0);
        return arg1;
    }
    func_0201e344(0x2B, 0);
    return arg1;
}
