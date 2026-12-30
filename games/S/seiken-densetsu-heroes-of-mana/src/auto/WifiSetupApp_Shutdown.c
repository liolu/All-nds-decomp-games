/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 GX_DispOff();
s32 WifiSetupSound_End();
s32 WifiSetupArchive_Unmount();
s32 WifiSetupOam_End();
s32 WifiSetupFade_End();
s32 DWCi_FNTlEnd();
s32 DWCi_HEAPlEnd();
s32 DWCi_IPTlEnd();
s32 DWCi_ITRlEnd();
s32 DWCi_OBJlEnd();
s32 WifiSetup_SetLedPattern();
s32 WifiSetup_RestoreVideoState();
s32 WifiSetupTask_SystemEnd();

void WifiSetupApp_Shutdown(void) {
    GX_DispOff();
    *(s32 *) REG_DB_DISPCNT_ADDR &= ~0x10000;
    WifiSetup_SetLedPattern();
    DWCi_IPTlEnd();
    DWCi_ITRlEnd();
    WifiSetupSound_End();
    WifiSetupOam_End();
    DWCi_OBJlEnd();
    DWCi_FNTlEnd();
    WifiSetupFade_End();
    WifiSetupArchive_Unmount();
    WifiSetupTask_SystemEnd();
    DWCi_HEAPlEnd();
    WifiSetup_RestoreVideoState();
}
