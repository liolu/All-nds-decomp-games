#include "m2c.h"

s32 func_02008e78(u16, M2C_UNK);                    /* extern */
extern u16 data_ov123_020dfb30;

s32 func_ov123_020b72b0(s32 arg0) {
    {
        s32 hunt_t = func_02008e78(data_ov123_020dfb30, 0x1D);
        return hunt_t + arg0;
    }
}
