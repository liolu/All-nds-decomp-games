#include "m2c.h"

s32 func_020a86dc();                                /* extern */
s32 func_020a8ad4();                         /* extern */

s32 func_020a99ac(M2C_UNK arg0) {
    if ((func_020a86dc() != 0) && (func_020a8ad4(arg0) == 0)) {
        return 1;
    }
    return 0;
}
