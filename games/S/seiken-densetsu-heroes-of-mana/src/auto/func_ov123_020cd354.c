#include "m2c.h"

M2C_UNK func_ov123_020c7500(s32, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, s32, s32, s32); /* extern */
s32 func_ov123_020c7670(s32, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_ov123_020c9370(s32);                   /* extern */
extern M2C_UNK data_ov123_020da584;
extern M2C_UNK data_ov123_020da594;
extern M2C_UNK func_ov123_020cd444;

s32 func_ov123_020cd354(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_ov123_020c7500(arg0 + 4, arg2, 0x2A75, &data_ov123_020da584, &data_ov123_020da594, 0, 0, 0, 0);
    func_ov123_020c9370(0x3ED);
    M2C_FIELD(arg0, s8 *, 0xEB0) = 0;
    if (func_ov123_020c7670(arg1 + 4, 0, &func_ov123_020cd444, arg0 + 0xEB0) != 0) {
        return 1;
    }
    return 3;
}
