#include "m2c.h"

M2C_UNK func_02059bfc(s32, s32);                    /* extern */
void *func_0206bc80();                              /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */

u16 func_0205bb38(void *arg0) {
    s32 sp0;

    if (func_02099bac(arg0, &sp0, 0x3C1B826B) == 0) {
        sp0 = 0xA8E91B4E;
    }
    func_02059bfc(M2C_FIELD(func_0206bc80(), s32 *, 0x214), sp0);
    return M2C_FIELD(arg0, u16 *, 4);
}
