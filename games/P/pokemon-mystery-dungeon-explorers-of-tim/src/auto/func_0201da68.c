#include "m2c.h"

M2C_UNK func_02005480();              /* extern */

u8 func_0201da68(void) {
    u16 sp0;
    u8 var_r0;

    func_02005480(0, &sp0);
    if (sp0 & 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
