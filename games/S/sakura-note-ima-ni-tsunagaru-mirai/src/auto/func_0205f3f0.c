#include "m2c.h"

M2C_UNK func_0205f220(); /* extern */

s32 func_0205f3f0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0205f220(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, s32 *, 0x550) = arg3;
    return arg3;
}
