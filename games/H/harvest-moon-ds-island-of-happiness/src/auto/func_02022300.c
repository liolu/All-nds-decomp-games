#include "m2c.h"

extern M2C_UNK data_020eb4f0;

s32 func_02022300(s32 arg0) {
    return M2C_FIELD(&data_020eb4f0, u16 *, 0x38) & arg0;
}
