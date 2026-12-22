#include "m2c.h"

s32 func_0204fb1c();                             /* extern */
extern M2C_UNK data_020ffc58;

s32 func_0204fb34(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0);
    if ((s32) temp_r1 >= 0xFF) {
        return 0;
    }
    if ((s32) temp_r1 >= (s32) M2C_FIELD(&data_020ffc58, u8 *, 0xB42)) {
        return 0;
    }
    return func_0204fb1c(temp_r1 + 1) - M2C_FIELD(arg0, s32 *, 0x5C);
}
