#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_0203e23c(void *arg0) {
    if (!(M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x100000)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(&data_020ffc58, s32 *, 0x490));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(&data_020ffc58, s32 *, 0x494));
    return 1;
}
