#include "m2c.h"

extern M2C_UNK data_02100258;

s32 func_0205045c(s32 arg0) {
    if ((s32) M2C_FIELD(&data_02100258, s16 *, 0x64) < arg0) {
        return 0;
    }
    M2C_FIELD(&data_02100258, s16 *, 0x64) = (s16) (M2C_FIELD(&data_02100258, s16 *, 0x64) - arg0);
    return 1;
}
