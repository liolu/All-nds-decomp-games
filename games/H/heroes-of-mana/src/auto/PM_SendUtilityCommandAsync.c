#include "m2c.h"
#include "system_state.h"
extern PMWork PMi_Work;
s32 PMi_Lock(void);
void PMi_SendPxiData(u32 d);
u32 PM_SendUtilityCommandAsync(u32 p1, u32 p2, u32 p3) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_Work.callback    = p2;
    PMi_Work.callbackArg = p3;
    PMi_SendPxiData(((p1 >> 16) & 0xff) | 0x2006300);
    PMi_SendPxiData(0x1010000 | (p1 & 0xffff));
    return 0;
}
