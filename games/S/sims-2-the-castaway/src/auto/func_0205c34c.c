#include "m2c.h"

M2C_UNK func_02021090();                            /* extern */
void *func_0206bc80();                              /* extern */

u16 func_0205c34c(void *arg0) {
    if (M2C_FIELD(func_0206bc80(), s32 *, 0x11C) != 0) {
        func_02021090();
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
