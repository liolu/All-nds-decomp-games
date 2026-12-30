/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_Sleep(s32);
s32 CPS_Cleanup();
s32 CPS_SetScavengerCallback(s32);
s32 SOCLi_CleanupCommandPacketQueue();
s32 SOCL_CalmDown();
extern s32 sMyIp;
extern void *sSoclConfig;
extern s32 sSoclMyIp;

s32 SOCL_Cleanup(void) {
    s32 result;

    if (sSoclMyIp == 0) {
        sSoclMyIp = sMyIp;
    }
    if (SOCL_CalmDown() == -0x1A) {
        do {
            OS_Sleep(0x64);
        } while (SOCL_CalmDown() == -0x1A);
    }
    result = SOCLi_CleanupCommandPacketQueue();
    if (result >= 0) {
        CPS_Cleanup();
        CPS_SetScavengerCallback(0);
        if (M2C_FIELD(sSoclConfig, s32 *, 0x28) == 0) {
            M2C_FIELD(sSoclConfig, s32(**)(s32), 0x1C)(sCpsConfig.unk_1C);
        }
        sSoclConfig = NULL;
    }
    return result;
}
