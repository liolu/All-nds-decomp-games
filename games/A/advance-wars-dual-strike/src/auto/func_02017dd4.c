/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022bebe4;

s32 func_02017dd4(s32 arg0, s32 arg1) {
    return ((u32) ((u32) (*((M2C_UNK *) ((s8 *) &data_022bebe4 + (arg0 * 0x1C))) << 5) >> 0x18) >> ((arg1 - 1) * 2)) & 3;
}
