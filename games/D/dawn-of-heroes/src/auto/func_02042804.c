/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02042804(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == arg1) && ((arg2 == 0) || (M2C_FIELD(arg0, s32 *, 0x10) == arg2)) &&
        (M2C_FIELD(arg0, s32 *, 0x24) != 5)) {
        return 1;
    }
    return 0;
}
