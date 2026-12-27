#include "m2c.h"

extern M2C_UNK data_022d27f4;

s32 func_021317dc(s32 arg0) {
    return M2C_FIELD(&data_022d27f4, u16 *, 0x34) & arg0;
}
