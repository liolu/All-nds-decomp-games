/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02021130(void *arg0) {
    void *temp_r3;

    temp_r3                          = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xB4);
    M2C_FIELD(temp_r3, s32 *, 0x118) = (s32) (2 | M2C_FIELD(temp_r3, s32 *, 0x118));
    return 0;
}
