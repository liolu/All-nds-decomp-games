/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020295f4(void **arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(*arg0, s32 *, 8) + (arg1 * 8);
    if (M2C_FIELD(temp_r1, u8 *, 7) != 0) {
        if (M2C_FIELD(temp_r1, u8 *, 6) != 0) {
            return 2;
        }
        return 0;
    }
    if (M2C_FIELD(temp_r1, u8 *, 6) != 0) {
        return 1;
    }
    return 2;
}
