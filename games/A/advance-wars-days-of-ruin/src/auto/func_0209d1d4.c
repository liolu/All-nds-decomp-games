#include "m2c.h"

extern M2C_UNK func_0209d178;

s32 func_0209d1d4(void *arg0) {
    s16 temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 2);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2C)      = temp_r2;
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0209d178;
    }
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 0;
}
