/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205df1c;

void func_020137e0(s32 arg0, u32 arg1) {
    if (arg1 <= 0x1D80U) {
        *((M2C_UNK *) ((s8 *) &data_0205df1c + (arg0 * 4))) = arg1;
    }
}
