#include "m2c.h"

M2C_UNK func_ov123_020c86c0(M2C_UNK, s32, s32);     /* extern */
M2C_UNK func_ov123_020c8b80();                      /* extern */
extern M2C_UNK data_ov123_020dfc64;

void func_ov123_020c9568(void) {
    func_ov123_020c8b80();
    if (M2C_FIELD(&data_ov123_020dfc64, s32 *, 8) == 0) {
        return;
    }
    func_ov123_020c86c0(0, M2C_FIELD(&data_ov123_020dfc64, s32 *, 8), 0x2CF4);
    M2C_FIELD(&data_ov123_020dfc64, s32 *, 8) = 0;
}
