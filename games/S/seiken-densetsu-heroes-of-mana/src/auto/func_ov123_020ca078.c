#include "m2c.h"

s32 func_ov123_020c860c(s32);                       /* extern */
s32 func_ov123_020c8618(s32);                       /* extern */
s32 func_ov123_020c8624(s32, s32);                  /* extern */
s32 func_ov123_020ca2fc();                          /* extern */
extern void *data_ov123_020dfc50;

s32 func_ov123_020ca078(s32 arg0) {
    s32 temp_r4;

    if (func_ov123_020ca2fc() != 0) {
        temp_r4 = arg0 * 0xC;
        if (func_ov123_020c860c(M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE48) + temp_r4) == 0) {
            return 0;
        }
        if (func_ov123_020c8618(M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE48) + temp_r4) == 0) {
            return 0;
        }
        return func_ov123_020c8624(M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDF8),
                                   M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE48) + temp_r4);
    }
    return -1;
}
