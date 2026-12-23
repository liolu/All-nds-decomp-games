/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003dfc(void *arg0) {
    void *temp_r2;

    temp_r2                        = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(temp_r2, u8 *, 0xCC) = (u8) (2 | M2C_FIELD(temp_r2, u8 *, 0xCC));
    return 0;
}
