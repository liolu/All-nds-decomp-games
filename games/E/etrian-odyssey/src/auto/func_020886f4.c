#include "m2c.h"

s32 func_020886f4(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (M2C_FIELD(temp_r2, s32(**)(s32, s32), 4)(M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC)) == 0) {
        return 0;
    }
    return 4;
}
