#include "m2c.h"

extern M2C_UNK data_0212fc70;

s32 func_0200dd2c(s32 arg0) {
    return M2C_FIELD(&data_0212fc70, u16 *, 0x38) & arg0;
}
