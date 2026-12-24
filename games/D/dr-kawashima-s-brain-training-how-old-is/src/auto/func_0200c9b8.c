/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200c9ec();       /* extern */
M2C_UNK func_0200ceac();                            /* extern */
extern M2C_UNK func_0200cea4;

s32 func_0200c9b8(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200c9ec(arg0, &func_0200cea4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ceac();
    return sp0;
}
