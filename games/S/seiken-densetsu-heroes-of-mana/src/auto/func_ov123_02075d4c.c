#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020761dc(s32 *, M2C_UNK, s32);   /* extern */
M2C_UNK func_ov123_02076264(s32 *, s32);            /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53a4;

void func_ov123_02075d4c(s32 *arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= (s32) *arg0)) {
        func_02023580(&data_ov123_020d53a4, &data_ov123_020d5398, 0, 0xD3);
    }
    func_ov123_02076264(arg0, arg2);
    func_ov123_020761dc(arg0, arg1, arg2);
}
