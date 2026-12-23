/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02065630(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 2) + (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD(arg0, u8 *, 1));
}
