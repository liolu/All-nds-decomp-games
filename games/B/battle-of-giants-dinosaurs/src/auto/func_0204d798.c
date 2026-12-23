/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040850();               /* extern */
extern M2C_UNK data_020cbd30;

void func_0204d798(s32 arg0) {
    s32 temp_r4;

    if (M2C_FIELD(&data_020cbd30, s32 *, 4) != 0) {
        temp_r4 = arg0 - 1;
        func_02040850(M2C_FIELD(&data_020cbd30, s32 *, 4) + (temp_r4 << 5), 0, 0x1E);
        M2C_FIELD((M2C_FIELD(&data_020cbd30, s32 *, 4) + (temp_r4 * 4)), s32 *, 0x1E0) = 0;
    }
}
