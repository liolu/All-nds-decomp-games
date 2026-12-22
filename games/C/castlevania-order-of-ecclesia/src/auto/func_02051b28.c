#include "m2c.h"

extern M2C_UNK data_02100258;

s32 func_02051b28(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_02100258, s16 *, 0x76) == arg1) {
        return 1;
    }
    if (M2C_FIELD(&data_02100258, s16 *, 0x78) == arg1) {
        return 1;
    }
    return 0;
}
