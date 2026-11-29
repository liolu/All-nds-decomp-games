#include "m2c.h"

M2C_UNK func_ov123_02095354();                      /* extern */
extern M2C_UNK data_ov123_020dfc58;

void func_ov123_020c8518(void) {
    if (M2C_FIELD(&data_ov123_020dfc58, s32 *, 0) != 9) {
        M2C_FIELD(&data_ov123_020dfc58, s32 *, 0) = 0;
        M2C_FIELD(&data_ov123_020dfc58, s32 *, 4) = 0;
    }
    func_ov123_02095354();
}
