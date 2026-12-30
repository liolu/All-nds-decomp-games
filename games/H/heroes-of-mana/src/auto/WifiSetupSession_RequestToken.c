#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);
s32 DWC_SVLProcess();
s32 DWC_SVLGetTokenAsync(s32 *, void *);
s32 WifiSetupDwcError_Set(s32, s32);
extern M2C_UNK sSvlResult;

void WifiSetupSession_RequestToken(void) {
    M2C_FIELD(((void *) sSession.work), s32 *, 0) = 1;
    if ((u32) (M2C_FIELD(((void *) sSession.work), s32 *, 4) - 1) <= 1U) {
        return;
    }
    MI_CpuFill8(((void *) sSession.work) + 8, 0, 0x174);
    if (DWC_SVLGetTokenAsync(&sSvlResult, ((void *) sSession.work) + 8) == 0) {
        WifiSetupDwcError_Set(6, -0xA);
        return;
    }
    M2C_FIELD(((void *) sSession.work), s32 *, 4) = DWC_SVLProcess();
}
