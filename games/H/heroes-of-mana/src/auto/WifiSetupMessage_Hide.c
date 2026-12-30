/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
extern u8 data_ov123_020e456c;

s32 WifiSetupMessage_Hide(void) {
    if (data_ov123_020e456c == 0) {
        return 0;
    }
    DWCi_FNTlDeleteBgLcd(1);
    data_ov123_020e456c = 0;
    return 1;
}
