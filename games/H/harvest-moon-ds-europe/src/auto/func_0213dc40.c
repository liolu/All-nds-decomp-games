#include "m2c.h"

extern M2C_UNK data_022c1074;

s32 func_0213dc40(s32 arg0) {
    return M2C_FIELD(&data_022c1074, u16 *, 0x34) & arg0;
}
