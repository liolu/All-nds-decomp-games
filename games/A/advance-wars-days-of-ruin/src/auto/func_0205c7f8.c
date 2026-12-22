#include "m2c.h"

s32 func_0205c4e8(); /* extern */
s32 func_0205c5ac();                         /* extern */

s32 func_0205c7f8(M2C_UNK arg0) {
    s32 sp0;

    if (func_0205c4e8(arg0, 4, 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (func_0205c5ac(arg0) != 0) {
        return 1;
    }
    return 0;
}
