#include "m2c.h"

void *gt2GetConnectionData();                        /* extern */
extern s32 data_ov123_020dcc20;
extern M2C_UNK data_ov123_020dcc28;

s32 DWCi_GetGT2Connection(s32 arg0) {
    s32 var_r5;

    if (data_ov123_020dcc20 == 0) {
        return 0;
    }
    var_r5 = 0;
loop_3:
    if ((*(&data_ov123_020dcc28 + var_r5) != 0) && (arg0 == M2C_FIELD(gt2GetConnectionData(), u8 *, 1))) {
        return *(&data_ov123_020dcc28 + var_r5);
    }
    var_r5 += 1;
    if (var_r5 >= 0x20) {
        return 0;
    }
    goto loop_3;
}
