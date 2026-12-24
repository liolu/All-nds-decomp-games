/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013bc0(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0x4FF) == 0) || (M2C_FIELD(arg1, u8 *, 0x4AF) == 0)) {
        return 1;
    }
    return 0;
}
