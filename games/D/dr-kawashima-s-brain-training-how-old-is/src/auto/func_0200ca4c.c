/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200ca80(); /* extern */
M2C_UNK func_0200ceac();                            /* extern */
extern M2C_UNK func_0200cea4;

s32 func_0200ca4c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200ca80(arg0, arg1, &func_0200cea4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ceac();
    return sp0;
}
