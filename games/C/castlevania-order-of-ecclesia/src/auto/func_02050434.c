#include "m2c.h"

extern M2C_UNK data_02100258;

void func_02050434(s32 arg0) {
    M2C_FIELD(&data_02100258, s16 *, 0x60) = (s16) (M2C_FIELD(&data_02100258, s16 *, 0x60) - arg0);
    if ((s32) M2C_FIELD(&data_02100258, s16 *, 0x60) < 0) {
        M2C_FIELD(&data_02100258, s16 *, 0x60) = 0;
    }
}
