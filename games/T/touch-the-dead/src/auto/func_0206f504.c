/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206f504(void *arg0) {
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0) == 4) {
        temp_r3                     = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_r3, u8 *, 5) = (u8) (1 | M2C_FIELD(temp_r3, u8 *, 5));
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0) < 4) || (1 & M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 5))) {
        return 1;
    }
    return 0;
}
