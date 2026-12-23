/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002998(void *arg0) {
    void *temp_r2;

    temp_r2                                                 = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x104), s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    return 0;
}
