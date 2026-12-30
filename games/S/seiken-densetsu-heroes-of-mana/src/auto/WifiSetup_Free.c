/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*data_ov123_020de4fc)(s32 a0);

void WifiSetup_Free(s32 a0) {
    data_ov123_020de4fc(a0);
}
