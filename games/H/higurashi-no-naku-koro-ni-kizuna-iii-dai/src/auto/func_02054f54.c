#include "m2c.h"

void func_02054f54(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    M2C_FIELD(arg0, s32 *, 8) = 1;
    temp_r1                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(arg0, s32 *, 4));
}
