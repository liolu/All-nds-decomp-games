/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035da8(void *arg0, void *arg1) {
    if ((*M2C_FIELD(arg0, s32 **, 0) != *M2C_FIELD(arg1, s32 **, 0)) ||
        (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(arg1, s32 *, 4))) {
        return 1;
    }
    return 0;
}
