/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0220d63c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    }
}
