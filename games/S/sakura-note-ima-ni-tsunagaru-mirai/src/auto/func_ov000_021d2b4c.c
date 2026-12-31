/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov000_021d2b4c(s32 arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x67C);
    switch (temp_r1) {
    case 1:
        M2C_FIELD(arg0, u16 *, 0x764) = (u16) (M2C_FIELD(arg0, u16 *, 0x764) & ~0x10);
        M2C_FIELD(arg0, u32 *, 0x67C) = 2U;
        return arg0;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x67C) = 3U;
        return arg0;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x67C) = 4U;
        return arg0;
    case 4:
        M2C_FIELD(arg0, u32 *, 0x67C) = 5U;
        return arg0;
    case 5:
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(s32, M2C_UNK), 0x1FC)(arg0, 0xD);
    case 0:
    default:
        return arg0;
    }
}
