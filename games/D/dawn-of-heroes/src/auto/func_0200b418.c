/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200b418(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0);
    if ((temp_r1 == 0) || (temp_r1 == 0xB)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4);
}
