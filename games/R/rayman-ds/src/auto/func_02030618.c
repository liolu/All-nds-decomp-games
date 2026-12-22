/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201e344();            /* extern */
s32 func_0202b714();                             /* extern */
M2C_UNK func_02033b0c();         /* extern */
s32 func_0205c89c();                             /* extern */

void *func_02030618(M2C_UNK arg0, void *arg1, void *arg2) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, -8);
    func_02033b0c(func_0202b714(temp_r4), arg0, &sp0);
    if (temp_r4 == 0x5B) {
        M2C_FIELD(arg2, s32 *, 0)   = func_0205c89c(sp0);
        M2C_FIELD(arg2, s32 *, 0xC) = 6;
        return arg1;
    }
    func_0201e344(0x27, 0);
    return arg1;
}
