#include "m2c.h"

s32 func_0208853c(void **arg0) {
    void *temp_r3;

    temp_r3 = *arg0;
    M2C_FIELD(temp_r3, M2C_UNK(**)(s32, s32, s32), 4)(M2C_FIELD(temp_r3, s32 *, 8), M2C_FIELD(temp_r3, s32 *, 0xC),
                                                      M2C_FIELD(temp_r3, s32 *, 0x10));
    return 5;
}
