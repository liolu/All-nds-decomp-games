/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02068a50(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 4) =
        (void *) (temp_r3 + (s16) (M2C_FIELD(temp_r3, u8 *, 0) + (M2C_FIELD(temp_r3, u8 *, 1) << 8)));
    return 0;
}
