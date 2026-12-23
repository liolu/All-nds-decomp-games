/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020085f0(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0xA) + M2C_FIELD(arg0, u16 *, 0xE);
}
