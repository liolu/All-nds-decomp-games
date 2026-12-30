/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*data_ov123_020e2e50)(s32);

s32 AOSS_NotifyStatus(s32 arg0) {
    if (data_ov123_020e2e50 != NULL) {
        data_ov123_020e2e50(arg0);
    }
    return 0;
}
