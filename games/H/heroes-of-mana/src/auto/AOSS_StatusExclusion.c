/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_NotifyStatus();
extern s32 sAossLastStatus;

s32 AOSS_StatusExclusion(s32 status) {
    if (status == -1) {
        sAossLastStatus = status;
        return 0;
    }
    if (sAossLastStatus != status) {
        sAossLastStatus = status;
        return AOSS_NotifyStatus();
    }
    return 0;
}
