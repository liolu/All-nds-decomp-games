#include "m2c.h"

s32 func_020886d0(void **arg0) {
    void *temp_r1;

    temp_r1 = *arg0;
    if (M2C_FIELD(temp_r1, s32(**)(s32), 4)(M2C_FIELD(temp_r1, s32 *, 8)) == 0) {
        return 0;
    }
    return 3;
}
