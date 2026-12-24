#include "m2c.h"

s32 func_0204ed18(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*temp_r2)(M2C_UNK);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK), 0x10);
    if (temp_r2 == NULL) {
        return -1;
    }
    temp_r2(arg1);
    return 0;
}
