/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200c8e4();                /* extern */
M2C_UNK func_0200ceac();                            /* extern */
extern M2C_UNK func_0200cea4;

s32 func_0200c8b0(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200c8e4(&func_0200cea4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ceac();
    return sp0;
}
