#include "m2c.h"

s32 func_0204edc8(void *arg0, M2C_UNK arg1, s32 *arg2) {
    s32 (*temp_r3)(M2C_UNK, s32 *);

    temp_r3 = M2C_FIELD(arg0, s32(**)(M2C_UNK, s32 *), 0x1C);
    if (temp_r3 == NULL) {
        *arg2 = 0;
        return -1;
    }
    return temp_r3(arg1, arg2);
}
