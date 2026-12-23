/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070b20(); /* extern */

s32 func_0205aa78(void *arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((arg1 != M2C_FIELD(arg0, s16 *, 0x2E0)) && (arg1 != 0)) {
        func_02070b20(arg0 + 0x130, arg1, arg3, 0, arg2, arg4);
        M2C_FIELD(arg0, s16 *, 0x2E2) = (s16) M2C_FIELD(arg0, s16 *, 0x2E0);
        M2C_FIELD(arg0, s16 *, 0x2E0) = arg1;
        return 1;
    }
    return 0;
}
