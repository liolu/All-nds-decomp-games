#include "m2c.h"

s32 func_0200cc6c(M2C_UNK);                     /* extern */
M2C_UNK func_0200ccb4(s32);                      /* extern */
s32 func_02007c00(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_02010910();                            /* extern */
extern s32 data_ov123_020dfbe8;

s32 func_ov123_020c60e4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r0;

    temp_r4 = func_0200cc6c(1);
    temp_r0 = func_02007c00(data_ov123_020dfbe8, arg0, arg1);
    if (temp_r0 == 0) {
        func_02010910();
    }
    func_0200ccb4(temp_r4);
    return temp_r0;
}
