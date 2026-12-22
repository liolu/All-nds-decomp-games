/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200b2c4();                            /* extern */
s32 func_0200b728();       /* extern */
extern M2C_UNK func_0200b348;

s32 func_0200b78c(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200b728(arg0, &func_0200b348, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200b2c4();
    return sp0;
}
