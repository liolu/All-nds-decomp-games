#include "m2c.h"

extern s32 data_ov123_020dfc4c;

void func_ov123_020c7180(s32 arg0, s8 arg1) {
    M2C_FIELD((data_ov123_020dfc4c + (arg0 << 6)), s8 *, 0x38) = arg1;
}
