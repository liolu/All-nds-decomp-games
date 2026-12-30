/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_ov123_020e45ac;
extern u32 data_ov123_020e45b8;

u8 WifiSetupApp_GetLanguageCode(void) {
    if (data_ov123_020e45ac == 6) {
        return 0x38U;
    }
    if ((data_ov123_020e45ac == 1) && !(((u32) data_ov123_020e45b8 >> 4) & 2)) {
        return 0x37U;
    }
    return (u8) (data_ov123_020e45ac + 0x31);
}
