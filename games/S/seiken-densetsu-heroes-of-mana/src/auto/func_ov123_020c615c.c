#include "m2c.h"

M2C_UNK func_02010f74(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
s32 func_02007c48(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02010910();                            /* extern */
extern s32 data_ov123_020dfbe8;

void func_ov123_020c615c(M2C_UNK arg0) {
    s32 temp_r0;

    func_02010f74(arg0, 0, 0x40000);
    temp_r0             = func_02007c48(arg0, 0x40000, 0);
    data_ov123_020dfbe8 = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_02010910();
}
