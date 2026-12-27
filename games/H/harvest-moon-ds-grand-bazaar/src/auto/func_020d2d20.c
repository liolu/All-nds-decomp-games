#include "m2c.h"

M2C_UNK func_020d249c();                     /* extern */
M2C_UNK func_020d6c7c();              /* extern */

void func_020d2d20(M2C_UNK arg0) {
    s32 sp0;

    func_020d6c7c(0, &sp0);
    if (sp0 != 1) {
        return;
    }
    func_020d249c(arg0);
}
