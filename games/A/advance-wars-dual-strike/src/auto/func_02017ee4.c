/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022bebe4;

u32 func_02017ee4(s32 arg0) {
    if (arg0 >= 0x1C) {
        return 0U;
    }
    return (u32) (*((M2C_UNK *) ((s8 *) &data_022bebe4 + (arg0 * 0x1C))) * 4) >> 0x1D;
}
