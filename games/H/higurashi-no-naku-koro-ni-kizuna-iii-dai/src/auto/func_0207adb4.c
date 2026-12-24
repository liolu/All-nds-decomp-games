#include "m2c.h"

extern M2C_UNK data_02242134;

u8 func_0207adb4(u8 arg0) {
    if (M2C_FIELD(&data_02242134, u8 *, 2) == 0) {
        M2C_FIELD(&data_02242134, u8 *, 2) = arg0;
    }
    return M2C_FIELD(&data_02242134, u8 *, 2);
}
