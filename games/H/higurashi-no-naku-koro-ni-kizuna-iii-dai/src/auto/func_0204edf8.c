#include "m2c.h"

void func_0204edf8(void *arg0, M2C_UNK arg1, void *arg2) {
    M2C_UNK (*temp_r3)(M2C_UNK, void *);

    temp_r3 = M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK, void *), 0x20);
    if (temp_r3 == NULL) {
        M2C_FIELD(arg2, s32 *, 0) = -1;
        M2C_FIELD(arg2, s32 *, 4) = -1;
        return;
    }
    temp_r3(arg1, arg2);
}
