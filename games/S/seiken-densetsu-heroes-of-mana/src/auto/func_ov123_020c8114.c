#include "m2c.h"

s32 func_ov123_020c973c(void *, M2C_UNK *);         /* extern */
extern void *data_ov123_020dfc54;
extern M2C_UNK func_ov123_020c815c;

void func_ov123_020c8114(void) {
    M2C_FIELD(data_ov123_020dfc54, s32 *, 4) = 0x44535359;
    if (func_ov123_020c973c(data_ov123_020dfc54, &func_ov123_020c815c) != 0) {
        return;
    }
    M2C_FIELD(data_ov123_020dfc54, s32 *, 4) = 0;
}
