/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004414();
extern M2C_UNK data_021726e0;

s32 func_02002f7c(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0 + 0x14;
    temp_r4 = arg1 * 0x14;
    temp_r1 = *(s32 *) ((s8 *) temp_r5 + temp_r4);
    if ((temp_r1 != 0) && (func_02004414((s32) &data_021726e0, temp_r1) != 0)) {
        *(s32 *) ((s8 *) temp_r5 + temp_r4) = 0;
    }
    if (*(s32 *) ((s8 *) temp_r5 + temp_r4) != 0) {
        return 1;
    }
    return 0;
}
