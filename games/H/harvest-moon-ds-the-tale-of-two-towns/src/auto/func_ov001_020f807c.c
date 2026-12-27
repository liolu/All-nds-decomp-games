/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02180818;

s32 func_ov001_020f807c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov001_02180818 + (arg0 * 0x2C)));
}
