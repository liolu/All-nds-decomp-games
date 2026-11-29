#include "m2c.h"

s32 func_ov123_02077280();                          /* extern */

void func_ov123_020858f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = func_ov123_02077280();
}
