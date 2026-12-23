/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020bb594(void **arg0) {
    void *temp_r1;

    temp_r1 = *arg0;
    if (M2C_FIELD(temp_r1, u8 *, 0x10) != 0) {
        M2C_FIELD(temp_r1, u8 *, 0x10) = 0U;
        return 1;
    }
    return 0;
}
