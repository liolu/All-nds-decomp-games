/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MIi_CpuClear16(s32, void *, s32);
s32 MIi_CpuCopy16(u16 *, void *, s32);
s32 GSIStartAvailableCheckA(s32);
s32 DWCi_IsError();
s32 DWC_GetInetStatus();
u32 DWCi_WStrLen(u16 *);
s32 DWCi_SetState(s32);
s32 DWCi_StopLogin(s32, s32);

s32 DWC_LoginAsync(u16 *ingamesn, void *reserved, s32 callback, s32 param) {
    u32 nameLen;

    if (ingamesn == NULL) {
        return 0;
    }
    if ((DWCi_IsError() != 0) || (stpDwcCnt->state != 0)) {
        return 0;
    }
    stpDwcCnt->loginCallback = callback;
    stpDwcCnt->loginArg      = param;
    if ((ingamesn == NULL) || (*ingamesn == 0)) {
        nameLen = 0;
    } else {
        MIi_CpuClear16(0, ((u8 *) stpDwcCnt) + 0x2E, 0x34);
        if (DWCi_WStrLen(ingamesn) > 0x19U) {
            nameLen = 0x19;
        } else {
            nameLen = DWCi_WStrLen(ingamesn);
        }
        MIi_CpuCopy16(ingamesn, ((u8 *) stpDwcCnt) + 0x2E, nameLen * 2);
    }
    M2C_FIELD((((u8 *) stpDwcCnt) + (nameLen * 2)), s16 *, 0x2E) = 0;
    if (DWC_GetInetStatus() != 4) {
        DWCi_StopLogin(2, 0xFFFF1596);
        return 1;
    }
    DWCi_SetState(1);
    GSIStartAvailableCheckA(stpDwcCnt->gameName);
    return 1;
}
