/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b34(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x30) & arg1) {
        return 1;
    }
    return 0;
}
