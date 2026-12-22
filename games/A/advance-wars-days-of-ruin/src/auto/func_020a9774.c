#include "m2c.h"

M2C_UNK func_020a92bc();                 /* extern */
M2C_UNK func_020a94fc();                      /* extern */

void func_020a9774(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 6)   = arg1;
    M2C_FIELD(arg0, s16 *, 8)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x21) = arg3;
    func_020a92bc(arg0, arg4);
    func_020a94fc(arg0);
}
