#include "m2c.h"

extern M2C_UNK data_022ba334;

s32 func_020745ac(s32 arg0) {
    return M2C_FIELD(&data_022ba334, u16 *, 0x34) & arg0;
}
