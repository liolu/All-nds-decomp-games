/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211b8f8();            /* extern */
extern M2C_UNK data_0216d578;

s32 func_02112658(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    void *temp_r1;

    if ((arg0 == NULL) || (temp_r4 = *arg0, (temp_r4 == 0))) {
        return 2;
    }
    if ((arg1 < 0) || (arg1 >= 9)) {
        func_0211b8f8(arg0, &data_0216d578);
        return 2;
    }
    temp_r1                          = temp_r4 + (arg1 * 8);
    M2C_FIELD(temp_r1, s32 *, 0x1A8) = arg2;
    M2C_FIELD(temp_r1, s32 *, 0x1AC) = arg3;
    return 0;
}
