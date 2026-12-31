/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov000_021cdf24(void *arg0) {
    s32 temp_r2;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x67C);
    switch (temp_r1) {
    case 1:
        M2C_FIELD(arg0, u32 *, 0x67C) = 3U;
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
        M2C_FIELD(arg0, u32 *, 0x67C) = 5U;
        return;
    case 4:
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x6D0);
        M2C_FIELD(arg0, s32 *, 0x6D0) = (s32) (temp_r2 + 1);
        if (temp_r2 > 0x78) {
            M2C_FIELD(arg0, u32 *, 0x67C) = 5U;
        }
        return;
    case 5:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x1FC)(arg0, 5);
        return;
    case 0:
    case 2:
    case 6:
        return;
    }
}
