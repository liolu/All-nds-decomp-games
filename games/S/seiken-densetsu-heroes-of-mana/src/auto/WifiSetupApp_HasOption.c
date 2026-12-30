/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u32 data_ov123_020dfa98;

s32 WifiSetupApp_HasOption(s32 arg0) {
    if (((u32) data_ov123_020dfa98 >> 4) & arg0) {
        return 1;
    }
    return 0;
}
