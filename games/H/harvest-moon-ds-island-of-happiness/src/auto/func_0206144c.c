#include "m2c.h"

M2C_UNK func_02061540();                 /* extern */
M2C_UNK func_02061570();                            /* extern */
s32 func_020a4614();                                /* extern */

void func_0206144c(void *arg0) {
    func_02061570();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x54) == 0) {
        return;
    }
    func_02061540(arg0, func_020a4614());
}
