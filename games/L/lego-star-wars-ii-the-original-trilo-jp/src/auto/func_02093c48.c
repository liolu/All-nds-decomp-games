/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020ffb34;

u16 func_02093c48(s32 arg0) {
    return M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020ffb34 + (arg0 * 4))), u16 *, 0x10);
}
