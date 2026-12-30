/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_GetTimeMs();
extern s32 sSimpleStartDeadline;
extern s32 sSimpleStartStatus;
extern s32 sSimpleStartResult;

s32 WifiSetup_FillStatus(void *status) {
    M2C_FIELD(status, s32 *, 0) = sSimpleStartStatus;
    if (sSimpleStartDeadline == -1) {
        M2C_FIELD(status, s32 *, 4) = -1;
    } else {
        M2C_FIELD(status, s32 *, 4) = sSimpleStartDeadline - WifiSetup_GetTimeMs();
    }
    M2C_FIELD(status, s32 *, 8) = sSimpleStartResult;
    return 1;
}
