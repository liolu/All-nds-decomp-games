/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020d66f4;

s32 func_020b58dc(s32 arg0, u32 arg1) {
    if (arg1 >= 0xFU) {
        return -1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020d66f4 + (arg1 * 4)));
}
