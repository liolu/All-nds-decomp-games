/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s16 func_020559b8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x16) - 1);
    return M2C_FIELD(arg0, s16 *, 0x16);
}
