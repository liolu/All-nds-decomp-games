/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200ddf8(M2C_UNK);                     /* extern */
s32 func_020105c4();                                /* extern */
extern s32 data_ov123_020da700;
extern s32 data_ov123_020dbee8;
extern s32 data_ov123_020dbeec;

s32 func_ov123_0206ef04(void) {
    if (data_ov123_020da700 == 0) {
        if (((data_ov123_020dbeec & 3) == 1) && (func_020105c4() != 0x12)) {
            func_0200ddf8(0xA);
        }
    } else if (data_ov123_020dbee8 == 0) {
        data_ov123_020dbee8 = data_ov123_020da700;
    }
    return data_ov123_020da700;
}
