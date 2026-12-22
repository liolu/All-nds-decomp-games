/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020ffb34;

s32 func_02093cb0(s32 arg0) {
    return M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020ffb34 + (arg0 * 4))), s32 *, 0x18);
}
