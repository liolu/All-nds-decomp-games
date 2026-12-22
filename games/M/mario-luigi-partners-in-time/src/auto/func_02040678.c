/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02064c8c;

s32 func_02040678(s32 arg0) {
    return M2C_FIELD(&data_02064c8c, u16 *, 0x34) & arg0;
}
