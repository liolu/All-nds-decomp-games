/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0226f768;

s32 func_02081c70(s32 arg0) {
    return M2C_FIELD(&data_0226f768, u16 *, 0x34) & arg0;
}
