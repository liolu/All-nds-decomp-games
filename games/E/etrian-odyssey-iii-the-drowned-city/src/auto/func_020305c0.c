/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021023ac;

void func_020305c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    *((M2C_UNK *) ((s8 *) &data_021023ac + (arg0 * 4))) = arg1 | (arg2 << 8) | (arg3 << 0x10) | (arg4 << 0x18);
}
