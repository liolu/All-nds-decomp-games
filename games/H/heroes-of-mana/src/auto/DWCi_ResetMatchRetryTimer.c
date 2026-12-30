#include "m2c.h"
extern s64 OS_GetTick(void);
extern u8 *DWCi_GetMatchWork(void);
void DWCi_ResetMatchRetryTimer(void) {
    u8 *p;
    DWCi_GetMatchWork()[0x1AD] = 0;
    p                          = DWCi_GetMatchWork();
    *(s64 *) (p + 0x1F8)       = OS_GetTick();
}
