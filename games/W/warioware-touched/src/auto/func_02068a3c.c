/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02068a8c(); /* extern */
M2C_UNK func_02068bb8();    /* extern */

void func_02068a3c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    func_02068a8c(arg0, arg1, M2C_FIELD(arg0, s32 *, 8), arg2);
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_02068bb8(arg3, arg2, arg1);
}
