#include "m2c.h"

extern M2C_UNK data_020a7ef0;

s32 func_02013d08(s32 arg0) {
    return M2C_FIELD(&data_020a7ef0, u16 *, 0x38) & arg0;
}
