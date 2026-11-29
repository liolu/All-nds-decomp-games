#include "m2c.h"

M2C_UNK func_02011008(s32, s32, M2C_UNK);             /* extern */
extern M2C_UNK (*data_ov123_020dcbfc)(M2C_UNK, s32, M2C_UNK);
extern s32 (*data_ov123_020dcc00)(M2C_UNK, M2C_UNK, s32);

s32 func_ov123_020954d8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = data_ov123_020dcc00(arg0, arg3, arg4);
    if (temp_r0 == 0) {
        return 0;
    }
    if (arg1 != 0) {
        func_02011008(arg1, temp_r0, arg3);
        data_ov123_020dcbfc(arg0, arg1, arg2);
    }
    return temp_r0;
}
