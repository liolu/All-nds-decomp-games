#include "m2c.h"

void func_ov123_020c50b0(s32, s32);                 /* extern */
extern s32 data_ov123_020dfc4c;

void func_ov123_020c71f0(s32 arg0, s32 arg1) {
    func_ov123_020c50b0(M2C_FIELD((data_ov123_020dfc4c + (arg0 << 6)), s32 *, 4), arg1);
}
