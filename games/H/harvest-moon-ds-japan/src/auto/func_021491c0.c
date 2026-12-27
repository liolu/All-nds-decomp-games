/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_022c3fc8;

s32 func_021491c0(s32 arg0) {
    return M2C_FIELD(&data_022c3fc8, u16 *, 0x34) & arg0;
}
