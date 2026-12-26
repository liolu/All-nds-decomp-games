#include "m2c.h"

u32 func_ov123_020cd7d0(s32);                       /* extern */
extern void *data_ov123_020dfca8;

s32 func_ov123_020ceaac(void) {
    u32 temp_r0;

    temp_r0 = func_ov123_020cd7d0(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc));
    switch (temp_r0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        default:
            return 3;
    }
}
