/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK GX_DispOff();                               /* extern */
M2C_UNK WifiSetupSound_End();                      /* extern */
M2C_UNK WifiSetupArchive_Unmount();                      /* extern */
M2C_UNK WifiSetupOam_End();                      /* extern */
M2C_UNK WifiSetupFade_End();                      /* extern */
M2C_UNK DWCi_FNTlEnd();                      /* extern */
M2C_UNK DWCi_HEAPlEnd();                      /* extern */
M2C_UNK DWCi_IPTlEnd();                      /* extern */
M2C_UNK DWCi_ITRlEnd();                      /* extern */
M2C_UNK DWCi_OBJlEnd();                      /* extern */
M2C_UNK WifiSetup_SetLedPattern();                      /* extern */
M2C_UNK WifiSetup_RestoreVideoState();                      /* extern */
M2C_UNK WifiSetupTask_SystemEnd();                      /* extern */

void WifiSetupApp_Shutdown(void) {
    GX_DispOff();
    *(s32 *) 0x04001000 &= ~0x10000;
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
