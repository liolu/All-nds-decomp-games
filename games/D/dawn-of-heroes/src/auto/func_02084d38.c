/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093db0();                    /* extern */
s32 func_02093e18();                             /* extern */
extern M2C_UNK data_020a7174;
extern M2C_UNK data_020c911c;

s32 func_02084d38(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_020a7174, u32 *, 4) < 0x20U) {
        temp_r5 = M2C_FIELD(&data_020c911c, s32 *, 4);
        temp_r4 = func_02093e18(temp_r5);
        func_02093db0(temp_r5, M2C_FIELD(&data_020a7174, u32 *, 4));
        return temp_r4;
    }
    return -1;
}
