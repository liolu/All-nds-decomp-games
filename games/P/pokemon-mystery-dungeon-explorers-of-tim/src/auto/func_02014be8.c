#include "m2c.h"

extern s32 data_020a8340;

s32 func_02014be8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_r1 != NULL) {
        return M2C_FIELD(temp_r1, s32 *, 4);
    }
    return M2C_FIELD((data_020a8340 + (M2C_FIELD(arg0, s16 *, 0x70) * 0x38)), s32 *, 0x30);
}
