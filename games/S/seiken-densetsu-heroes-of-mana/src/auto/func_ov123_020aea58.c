#include "m2c.h"

s32 func_ov123_020c4204();                          /* extern */
M2C_UNK func_ov123_020c71f0(M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020dfab4;

void func_ov123_020aea58(M2C_UNK arg0) {
    if (func_ov123_020c4204() == 0) {
        return;
    }
    M2C_FIELD(data_ov123_020dfab4, s8 *, 0x1E2A1) = 1;
    func_ov123_020c71f0(0, arg0);
}
