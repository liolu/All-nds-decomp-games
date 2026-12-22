/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020d697c;

s32 func_020b5928(s32 arg0, u32 arg1) {
    if (arg1 >= 0xD3U) {
        return -1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020d697c + (arg1 * 4)));
}
