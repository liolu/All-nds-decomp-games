#include "m2c.h"

M2C_UNK func_0206c45c();    /* extern */
s32 func_0206eaac();     /* extern */
s32 func_0206eba0();                          /* extern */

s32 func_0206ec5c(void *arg0, M2C_UNK arg1) {
    s32 sp0;

    if (func_0206eaac(arg0, 1, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 0x27, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_0206c45c(arg0 + 0x50, arg1, 0x20);
    if (func_0206eba0(arg0) != 0) {
        return 1;
    }
    return 0;
}
