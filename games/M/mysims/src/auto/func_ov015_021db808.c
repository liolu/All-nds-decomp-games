/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov015_021db808(void *arg0) {
    M2C_UNK (*temp_r3)(s32, s32);

    temp_r3 = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x18);
    if (temp_r3 != NULL) {
        temp_r3((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 0xC, (s32) M2C_FIELD(arg0, s32 *, 0x14) >> 0xC);
    }
    return 0;
}
