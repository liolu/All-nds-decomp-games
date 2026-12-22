/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fca94;

void func_020261cc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020fca94 + (arg0 * 0x24))) = arg1;
}
