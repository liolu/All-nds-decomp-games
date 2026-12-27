/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205d454;

u8 func_02010ab4(s32 arg0) {
    return (u8) ((u32) (*((M2C_UNK *) ((s8 *) &data_0205d454 + (arg0 * 4))) & 0x3000) >> 0xC);
}
