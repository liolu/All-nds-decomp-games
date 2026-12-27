#include "m2c.h"

extern M2C_UNK data_022cbc74;

s32 func_02148210(s32 arg0) {
    return M2C_FIELD(&data_022cbc74, u16 *, 0x34) & arg0;
}
