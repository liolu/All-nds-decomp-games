#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02027588(s32, s32, s32);               /* extern */
extern M2C_UNK data_ov123_020d6ad8;
extern M2C_UNK data_ov123_020d6bcc;
extern M2C_UNK data_ov123_020d6bdc;

void func_ov123_02082400(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_02023580(&data_ov123_020d6bcc, &data_ov123_020d6ad8, 0, 0x2F);
    }
    if (arg1 == 0) {
        func_02023580(&data_ov123_020d6bdc, &data_ov123_020d6ad8, 0, 0x30);
    }
    func_02027588(arg0, arg1, arg2);
    M2C_FIELD((arg0 + arg2), s8 *, -1) = 0;
}
