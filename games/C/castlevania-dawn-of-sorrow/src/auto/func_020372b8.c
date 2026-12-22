/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 func_020372b8(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (arg1 & 7) * 4;
    return (u8) ((u32) (M2C_FIELD((arg0 + ((arg1 >> 3) * 4)), s32 *, 0x1D4) & (0xF << temp_r2)) >> temp_r2);
}
