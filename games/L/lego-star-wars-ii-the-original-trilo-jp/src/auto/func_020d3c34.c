/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_02117990;

s32 func_020d3c34(s32 arg0) {
    return M2C_FIELD(&data_02117990, u16 *, 0x38) & arg0;
}
