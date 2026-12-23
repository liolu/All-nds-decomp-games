/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014cd8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) & arg1) {
        return 1;
    }
    return 0;
}
