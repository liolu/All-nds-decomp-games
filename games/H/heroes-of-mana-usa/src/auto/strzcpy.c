#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK strncpy(s32, s32, s32);               /* extern */
extern M2C_UNK data_ov123_020db238;
extern M2C_UNK data_ov123_020db32c;
extern M2C_UNK data_ov123_020db33c;

void strzcpy(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        __msl_assertion_failed(&data_ov123_020db32c, &data_ov123_020db238, 0, 0x2F);
    }
    if (arg1 == 0) {
        __msl_assertion_failed(&data_ov123_020db33c, &data_ov123_020db238, 0, 0x30);
    }
    strncpy(arg0, arg1, arg2);
    M2C_FIELD((arg0 + arg2), s8 *, -1) = 0;
}
