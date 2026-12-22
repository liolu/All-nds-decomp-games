#include "m2c.h"

s32 func_02037080();                 /* extern */
M2C_UNK func_020370a8();   /* extern */

void func_02036afc(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s16 *, 0x14) == 0) {
        return;
    }
    func_020370a8(arg0, func_02037080(arg0, arg2), (s16) (M2C_FIELD(arg0, s16 *, 6) + arg1), arg2);
}
