#include "m2c.h"

M2C_UNK func_02004e20();               /* extern */

void func_0201bbdc(void *arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4) {
    func_02004e20(M2C_FIELD(arg0, s32 *, 8) + (arg1 * 3), M2C_FIELD(arg3, s32 *, 8) + (arg4 * 3), arg2 * 3);
}
