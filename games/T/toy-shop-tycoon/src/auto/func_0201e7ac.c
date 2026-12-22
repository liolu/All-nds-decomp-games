#include "m2c.h"

M2C_UNK func_020271bc();                            /* extern */

s32 *func_0201e7ac(s32 *arg0) {
    if (*arg0 != 0) {
        func_020271bc();
        *arg0 = 0;
    }
    return arg0;
}
