#include "m2c.h"

s32 func_02088500(void **arg0) {
    void *temp_r1;

    temp_r1 = *arg0;
    M2C_FIELD(temp_r1, M2C_UNK(**)(s32), 4)(M2C_FIELD(temp_r1, s32 *, 8));
    return 3;
}
