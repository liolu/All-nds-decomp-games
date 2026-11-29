#include "m2c.h"

s32 func_ov123_020ca3bc();                          /* extern */
extern void *data_ov123_020dfc50;

void func_ov123_020ca368(void) {
    if (data_ov123_020dfc50 == NULL) {
        return;
    }
    if ((u32) M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE58) > (u32) M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE5C)) {
        if (func_ov123_020ca3bc() == 0) {
            return;
        }
        M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE44) = 2;
        return;
    }
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE44) = 3;
}
