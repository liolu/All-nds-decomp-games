#include "m2c.h"

M2C_UNK func_020026fc();        /* extern */
M2C_UNK func_02041290(); /* extern */

void func_020411c8(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    func_02041290(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 8), arg2);
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_020026fc(arg3, arg2, arg1);
}
