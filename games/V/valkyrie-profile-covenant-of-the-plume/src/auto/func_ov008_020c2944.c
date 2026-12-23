#include "m2c.h"

extern M2C_UNK data_0209f788;
extern M2C_UNK data_0209f7fc;

void func_ov008_020c2944(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209f788;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209f7fc;
    temp_r2                        = arg0 + 4;
    M2C_FIELD(temp_r2, s32 *, 4)   = 0;
    M2C_FIELD(temp_r2, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, void **, 8)    = temp_r2;
    M2C_FIELD(arg0, void **, 0xC)  = temp_r2;
}
