#include "m2c.h"
#include "system_state.h"

s32 PMi_Lock();
s32 PMi_SendPxiData(s32);
extern PMWork PMi_Work;

s32 PM_GetLEDPatternAsync(s32 pattern, s32 callback2, s32 callbackArg2) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_Work.callback    = callback2;
    PMi_Work.callbackArg = callbackArg2;
    PMi_Work.work        = pattern;
    PMi_SendPxiData(0x03006700);
    return 0;
}
