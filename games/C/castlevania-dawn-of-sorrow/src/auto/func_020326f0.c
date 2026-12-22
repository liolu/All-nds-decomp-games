/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203351c(); /* extern */

s32 func_020326f0(void *arg0, s32 arg1) {
    s32 sp14;
    void *temp_r4;

    temp_r4 = arg0 + 0xD0;
    if (arg1 == 0) {
        sp14 = 0x1C;
        sp14 = ((M2C_FIELD(arg0, s16 *, 0x292) - M2C_FIELD(arg0, s16 *, 0x294)) * 0xC) + 0x1C;
    } else if (M2C_FIELD(temp_r4, s32 *, 0x148) == 1) {
        if ((s32) M2C_FIELD(temp_r4, s8 *, 0xD9) >= 3) {
            sp14 = 0x7D;
        } else {
            func_0203351c(arg0, 0, 0, 0, &sp14, 0, 0, 0, 0);
            sp14 += M2C_FIELD(temp_r4, s8 *, 0xD9) * 0xC;
        }
    } else {
        sp14 = 0x2A;
        sp14 = ((M2C_FIELD(arg0, s16 *, 0x292) - M2C_FIELD(arg0, s16 *, 0x294)) * 0xE) + 0x2A;
    }
    return sp14 - 4;
}
