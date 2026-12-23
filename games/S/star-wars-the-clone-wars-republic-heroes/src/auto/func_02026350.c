/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02026350(void *arg0, s32 *arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x40) != 0) && (M2C_FIELD(arg0, s32 *, 0x48) == 1) &&
        (*arg1 == M2C_FIELD(arg0, s32 *, 0x44))) {
        return 1;
    }
    return 0;
}
