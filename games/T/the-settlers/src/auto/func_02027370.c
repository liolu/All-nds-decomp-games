#include "m2c.h"

s32 func_02027070();                                /* extern */
s32 func_020273cc();                /* extern */
s32 func_0204bfe4();                /* extern */

s32 func_02027370(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (func_02027070() == 0) {
        return 0;
    }
    if (func_020273cc(arg0, arg1) == 0xFFFF) {
        return 0;
    }
    if (arg2 == 1) {
        return 1;
    }
    return func_0204bfe4(arg0, arg1);
}
