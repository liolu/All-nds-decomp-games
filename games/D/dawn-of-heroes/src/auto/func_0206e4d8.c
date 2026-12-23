/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020771d8();            /* extern */
extern M2C_UNK data_020a48f0;

s32 func_0206e4d8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    void *temp_r1;

    if ((arg0 == NULL) || (temp_r4 = *arg0, (temp_r4 == 0))) {
        return 2;
    }
    if ((arg1 < 0) || (arg1 >= 9)) {
        func_020771d8(arg0, &data_020a48f0);
        return 2;
    }
    temp_r1                          = temp_r4 + (arg1 * 8);
    M2C_FIELD(temp_r1, s32 *, 0x1A8) = arg2;
    M2C_FIELD(temp_r1, s32 *, 0x1AC) = arg3;
    return 0;
}
