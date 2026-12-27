#include "m2c.h"

M2C_UNK func_02148260();                            /* extern */
s32 func_021485cc(M2C_UNK, M2C_UNK *, s32 *);       /* extern */
extern M2C_UNK func_02148278;

s32 func_02148620(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_021485cc(arg0, &func_02148278, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02148260();
    return sp0;
}
