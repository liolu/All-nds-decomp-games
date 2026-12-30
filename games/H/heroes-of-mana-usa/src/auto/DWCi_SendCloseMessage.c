#include "m2c.h"
s32 DWCi_GetMatchWork(void);
void DWCi_SendMatchCommand(s32, s32, s32, s32, s32 *, s32);
s32 DWCi_HandleMatchCommandError(void);
u64 OS_GetTick(void);
s32 DWCi_SendCloseMessage(s32 a, s32 b) {
    s32 tmp[2];
    s32 fl;
    s32 g;
    if (b != 0xd) {
        fl = 0;
    } else {
        tmp[0] = *(s32 *) (DWCi_GetMatchWork() + 0x20c);
        fl     = 1;
    }
    DWCi_SendMatchCommand(b, a, 0, 0, tmp, fl);
    if (DWCi_HandleMatchCommandError() != 0) {
        return 0;
    }
    g                    = DWCi_GetMatchWork();
    *(u64 *) (g + 0x1e8) = OS_GetTick();
    return 1;
}
