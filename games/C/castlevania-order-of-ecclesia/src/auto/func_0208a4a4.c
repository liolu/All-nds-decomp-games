#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_0208a4a4(s32 arg0) {
    M2C_FIELD(&data_020ffc58, s32 *, 0x4E8) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x4E8) | arg0);
}
