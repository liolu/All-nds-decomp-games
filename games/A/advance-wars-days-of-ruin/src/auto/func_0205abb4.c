#include "m2c.h"

s32 func_0205aa34();                                /* extern */
s32 func_0205aad8();                /* extern */
s32 func_0205ab44();                /* extern */
s32 func_0205ab80();                /* extern */

s32 func_0205abb4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0205aa34() == 0) {
        return 0;
    }
    if (func_0205ab80(arg0, arg1) == 0) {
        return 0;
    }
    if (func_0205aad8(arg0, arg1) == 0) {
        return 0;
    }
    if (func_0205ab44(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
