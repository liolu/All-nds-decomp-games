/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_022c24a8;

s32 func_02147600(s32 arg0) {
    return M2C_FIELD(&data_022c24a8, u16 *, 0x34) & arg0;
}
