#include "m2c.h"

M2C_UNK func_02099bac(void *, s32 *, s32);          /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a383c(s32, s32);                    /* extern */

u16 func_0200228c(void *arg0) {
    s32 sp0;

    sp0 = 0;
    func_02099bac(arg0, &sp0, 0x04EEC847);
    if (sp0 != 0) {
        func_020a383c(func_020a2934(), sp0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
