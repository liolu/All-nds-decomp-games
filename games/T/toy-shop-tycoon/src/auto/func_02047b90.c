/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020020b8();                        /* extern */
s32 func_0204e5b8();                                /* extern */
extern M2C_UNK data_02080164;

s32 func_02047b90(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = *((u16 *) ((s8 *) &data_02080164 + (M2C_FIELD(arg0, s32 *, 0x34) * 2)));
    temp_r0 = func_020020b8(func_0204e5b8(arg0) << 0xC, temp_r4 << 0xC);
    if (temp_r0 == 0) {
        return 0;
    }
    if ((f64) temp_r0 < 2703.36) {
        return 1;
    }
    return 2;
}
