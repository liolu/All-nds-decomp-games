/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02066ac0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 4);
}
