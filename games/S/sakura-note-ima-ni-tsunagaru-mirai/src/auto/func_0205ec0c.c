#include "m2c.h"

s32 func_0205ec0c(void **arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0xC)) {
        return 0;
    }
    return M2C_FIELD(*arg0, s32 (**)(), 0x120)(arg0, arg1);
}
