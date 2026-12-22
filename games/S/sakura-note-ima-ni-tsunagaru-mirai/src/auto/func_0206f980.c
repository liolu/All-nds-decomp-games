#include "m2c.h"

M2C_UNK func_0206fac0();                 /* extern */
s32 func_02070760();                     /* extern */

void *func_0206f980(void *arg0) {
    if (func_02070760(arg0, arg0 + 0x20) == 1) {
        func_0206fac0(arg0, M2C_FIELD(arg0, s32 *, 0x30));
    }
    return arg0;
}
