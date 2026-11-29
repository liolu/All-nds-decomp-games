#include "m2c.h"

M2C_UNK func_02010f74(s32 *, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_ov123_020d7af0;

void func_ov123_02092674(void *arg0, s32 *arg1) {
    s32 temp_r1;
    M2C_UNK (*temp_r3)(M2C_UNK *, s32, M2C_UNK);

    temp_r1 = *arg1;
    temp_r3 = M2C_FIELD((u8 *) arg0 + 0x1000, M2C_UNK(**)(M2C_UNK *, s32, M2C_UNK), 0x14);
    if (temp_r1 != 0) {
        temp_r3(&data_ov123_020d7af0, temp_r1, 0);
    }
    func_02010f74(arg1, 0, 0x10);
}