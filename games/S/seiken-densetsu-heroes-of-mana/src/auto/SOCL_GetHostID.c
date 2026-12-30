/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
s32 OS_GetProcMode();                                /* extern */
extern s32 data_ov123_020da700;
extern s32 data_ov123_020dbee8;
extern s32 data_ov123_020dbeec;

s32 SOCL_GetHostID(void) {
    if (data_ov123_020da700 == 0) {
        if (((data_ov123_020dbeec & 3) == 1) && (OS_GetProcMode() != 0x12)) {
            OS_Sleep(0xA);
        }
    } else if (data_ov123_020dbee8 == 0) {
        data_ov123_020dbee8 = data_ov123_020da700;
    }
    return data_ov123_020da700;
}
