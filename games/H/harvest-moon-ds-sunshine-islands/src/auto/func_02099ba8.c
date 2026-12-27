#include "m2c.h"

s32 func_0203a4f4();                         /* extern */
s32 func_02099c10();       /* extern */
s32 func_02099c48(); /* extern */
s32 func_02099e40(); /* extern */

s32 func_02099ba8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_0203a4f4(arg2) != 0) {
        return func_02099c10(arg0, arg1, arg2);
    }
    if (func_02099c48(arg0, arg1, arg2, arg3) == 0) {
        return 0;
    }
    return func_02099e40(arg0, arg1, arg2, 1);
}
